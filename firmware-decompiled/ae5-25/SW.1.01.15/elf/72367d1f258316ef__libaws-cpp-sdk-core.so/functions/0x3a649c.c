// 功能：通过移动赋值设置认证方案的签名区域集合可选字段。
// 名称：SetSigningRegionSet
// 地址：0x3a649c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAuthScheme::SetSigningRegionSet(std::__cxx11::string) */

void __thiscall
Aws::Internal::Endpoint::EndpointAuthScheme::SetSigningRegionSet
          (EndpointAuthScheme *this,string *param_2)

{
  type *ptVar1;

  ptVar1 = std::move<std::__cxx11::string&>(param_2);
  Crt::Optional<std::__cxx11::string>::operator=
            ((Optional<std::__cxx11::string> *)(this + 0x54),(string *)ptVar1);
  return;
}
