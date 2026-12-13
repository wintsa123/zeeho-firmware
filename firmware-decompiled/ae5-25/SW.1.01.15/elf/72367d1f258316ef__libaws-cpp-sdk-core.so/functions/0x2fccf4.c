// 功能：通过过程链接表转发对 Aws::Endpoint::EndpointProviderBase::~EndpointProviderBase 的调用。
// 名称：~EndpointProviderBase
// 地址：0x2fccf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Endpoint::
EndpointProviderBase<Aws::Client::GenericClientConfiguration<true>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
::~EndpointProviderBase
          (EndpointProviderBase<Aws::Client::GenericClientConfiguration<true>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
           *this)

{
  ~EndpointProviderBase(this);
  return;
}
