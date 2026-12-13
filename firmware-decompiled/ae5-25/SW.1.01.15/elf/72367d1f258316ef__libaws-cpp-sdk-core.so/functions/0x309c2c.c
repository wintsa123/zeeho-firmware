// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Internal::Endpoint::EndpointAttributes>
// 地址：0x309c2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EndpointAttributes * std::forward<Aws::Internal::Endpoint::EndpointAttributes>(type *param_1)

{
  EndpointAttributes *pEVar1;

  pEVar1 = forward<Aws::Internal::Endpoint::EndpointAttributes>(param_1);
  return pEVar1;
}
