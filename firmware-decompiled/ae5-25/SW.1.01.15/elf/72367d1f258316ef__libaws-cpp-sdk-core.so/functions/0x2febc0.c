// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Client::ClientConfiguration&>
// 地址：0x2febc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ClientConfiguration * std::forward<Aws::Client::ClientConfiguration&>(type *param_1)

{
  ClientConfiguration *pCVar1;

  pCVar1 = forward<Aws::Client::ClientConfiguration&>(param_1);
  return pCVar1;
}
