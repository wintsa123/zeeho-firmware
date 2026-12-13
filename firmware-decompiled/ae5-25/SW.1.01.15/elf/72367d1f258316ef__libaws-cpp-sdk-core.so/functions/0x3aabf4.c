// 功能：返回表达式 this + 8 的值。
// 名称：AccessClientContextParameters
// 地址：0x3aabf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<true>,
   Aws::Endpoint::BuiltInParameters,
   Aws::Endpoint::ClientContextParameters>::AccessClientContextParameters() */

DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<true>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
* __thiscall
Aws::Endpoint::
DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<true>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
::AccessClientContextParameters
          (DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<true>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
           *this)

{
  return this + 8;
}
