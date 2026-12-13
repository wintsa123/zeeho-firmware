// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<aws_signable*>
// 地址：0x2eff80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<aws_signable*>(aws_signable **param_1,aws_signable **param_2)

{
  swap<aws_signable*>(param_1,param_2);
  return;
}
