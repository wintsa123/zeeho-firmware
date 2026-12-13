// 功能：通过过程链接表转发对 Aws::Endpoint::EndpointProviderBase::~EndpointProviderBase 的调用。
// 名称：~EndpointProviderBase
// 地址：0x30cdb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Endpoint::
EndpointProviderBase<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
::~EndpointProviderBase
          (EndpointProviderBase<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
           *this)

{
  ~EndpointProviderBase(this);
  return;
}
