// 功能：功能未能确认；可见对 do_oops_enter_exit_part_0、print_oops_end_marker 的调用。
// 名称：oops_exit
// 地址：0xc041f190
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void oops_exit(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  if (_DAT_c0837bb8 != 0) {
    do_oops_enter_exit_part_0();
  }
  print_oops_end_marker();
  kmsg_dump(2,extraout_r1,extraout_r2,in_r3);
  return;
}
