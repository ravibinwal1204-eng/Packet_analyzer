#ifndef DPI_OPTIONAL_COMPAT_H
#define DPI_OPTIONAL_COMPAT_H

// Compatibility shim for older libstdc++ that may not ship <optional> (e.g. MinGW GCC 6.x).
// Prefer the standard header when available; otherwise fall back to <experimental/optional>
// and re-export symbols into std:: for minimal code changes.

#if defined(__has_include)
#  if __has_include(<optional>)
#    include <optional>
#    define DPI_HAS_STD_OPTIONAL 1
#  endif
#endif

#ifndef DPI_HAS_STD_OPTIONAL
#  include <experimental/optional>
namespace std {
  using experimental::optional;
  using experimental::nullopt;
  using experimental::nullopt_t;
  using experimental::bad_optional_access;
} // namespace std
#endif

#endif // DPI_OPTIONAL_COMPAT_H
