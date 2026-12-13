// 功能：通过过程链接表转发对 std::__throw_out_of_range 的调用。
// 名称：__throw_out_of_range
// 地址：0x1142c
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_out_of_range(char *param_1)

{
  __throw_out_of_range(param_1);
  return;
}
