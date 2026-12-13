// 功能：功能未能确认；可见对 BuiltInParameters::OverrideEndpoint 的调用。
// 名称：OverrideEndpoint
// 地址：0x3aa9c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,
   Aws::Endpoint::BuiltInParameters,
   Aws::Endpoint::ClientContextParameters>::OverrideEndpoint(std::__cxx11::string const&) */

void __thiscall
Aws::Endpoint::
DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
::OverrideEndpoint(DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
                   *this,string *param_1)

{
  undefined4 local_c;

  local_c = 1;
  BuiltInParameters::OverrideEndpoint((BuiltInParameters *)(this + 0x18),param_1,(Scheme *)&local_c)
  ;
  return;
}
