// 功能：构造 EndpointAttributes 对象。
// 名称：EndpointAttributes
// 地址：0x3aaed4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAttributes::EndpointAttributes() */

EndpointAttributes * __thiscall
Aws::Internal::Endpoint::EndpointAttributes::EndpointAttributes(EndpointAttributes *this)

{
  EndpointAuthScheme::EndpointAuthScheme((EndpointAuthScheme *)this);
  std::__cxx11::string::string((string *)(this + 0x78));
  return this;
}
