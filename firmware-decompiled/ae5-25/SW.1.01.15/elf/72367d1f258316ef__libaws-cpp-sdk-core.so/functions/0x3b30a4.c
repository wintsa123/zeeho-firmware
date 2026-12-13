// 功能：析构 EndpointProviderBase 对象。
// 名称：~EndpointProviderBase
// 地址：0x3b30a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::EndpointProviderBase<Aws::Client::GenericClientConfiguration<true>,
   Aws::Endpoint::BuiltInParameters,
   Aws::Endpoint::ClientContextParameters>::~EndpointProviderBase() */

EndpointProviderBase<Aws::Client::GenericClientConfiguration<true>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
* __thiscall
Aws::Endpoint::
EndpointProviderBase<Aws::Client::GenericClientConfiguration<true>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
::~EndpointProviderBase
          (EndpointProviderBase<Aws::Client::GenericClientConfiguration<true>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
           *this)

{
  *(undefined **)this = &DAT_0065fae8;
  return this;
}
