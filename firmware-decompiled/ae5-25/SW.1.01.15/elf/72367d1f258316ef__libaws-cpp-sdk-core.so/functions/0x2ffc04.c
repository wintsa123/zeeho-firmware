// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Client::ClientConfiguration_const&>
// 地址：0x2ffc04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ClientConfiguration * std::forward<Aws::Client::ClientConfiguration_const&>(type *param_1)

{
  ClientConfiguration *pCVar1;

  pCVar1 = forward<Aws::Client::ClientConfiguration_const&>(param_1);
  return pCVar1;
}
