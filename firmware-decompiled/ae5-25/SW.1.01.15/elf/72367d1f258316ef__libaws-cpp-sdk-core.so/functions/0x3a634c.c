// 功能：析构 EndpointAuthScheme 对象。
// 名称：~EndpointAuthScheme
// 地址：0x3a634c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAuthScheme::~EndpointAuthScheme() */

EndpointAuthScheme * __thiscall
Aws::Internal::Endpoint::EndpointAuthScheme::~EndpointAuthScheme(EndpointAuthScheme *this)

{
  *(undefined ***)this = &PTR__EndpointAuthScheme_0065fb84;
  Crt::Optional<bool>::~Optional((Optional<bool> *)(this + 0x70));
  Crt::Optional<std::__cxx11::string>::~Optional((Optional<std::__cxx11::string> *)(this + 0x54));
  Crt::Optional<std::__cxx11::string>::~Optional((Optional<std::__cxx11::string> *)(this + 0x38));
  Crt::Optional<std::__cxx11::string>::~Optional((Optional<std::__cxx11::string> *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
