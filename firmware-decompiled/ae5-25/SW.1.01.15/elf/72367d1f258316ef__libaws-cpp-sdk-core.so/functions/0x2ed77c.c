// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Endpoint::EndpointParameter>
// 地址：0x2ed77c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EndpointParameter * std::forward<Aws::Endpoint::EndpointParameter>(type *param_1)

{
  EndpointParameter *pEVar1;

  pEVar1 = forward<Aws::Endpoint::EndpointParameter>(param_1);
  return pEVar1;
}
