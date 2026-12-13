// 功能：通过过程链接表转发对 std::__throw_length_error 的调用。
// 名称：__throw_length_error
// 地址：0x18374
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_length_error(char *param_1)

{
  __throw_length_error(param_1);
  return;
}
