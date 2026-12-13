// 功能：功能未能确认；可见对 kernel_sendpage 的调用。
// 名称：sock_sendpage
// 地址：0xc0616d64
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_sendpage(int param_1)

{
  uint uStack00000000;
  uint in_stack_00000004;

  uStack00000000 = *(uint *)(param_1 + 0x1c) >> 5 & 0x40 | in_stack_00000004;
  kernel_sendpage(*(undefined4 *)(param_1 + 0x78));
  return;
}
