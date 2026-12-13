// 功能：功能未能确认；可见对 dump_stack_print_info、show_stack 的调用。
// 名称：dump_stack
// 地址：0xc052e608
// 组件：Linux
// 反编译器：Ghidra 12.2

void dump_stack(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  dump_stack_print_info(&DAT_c0748130);
  show_stack(0,0,extraout_r2,in_r3);
  return;
}
