// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：notes_read
// 地址：0xc0430a78
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t notes_read(void)

{
  void *in_r3;
  int in_stack_00000000;
  size_t in_stack_00000008;

  mmiocpy(in_r3,&DAT_c07dd358 + in_stack_00000000,in_stack_00000008);
  return in_stack_00000008;
}
