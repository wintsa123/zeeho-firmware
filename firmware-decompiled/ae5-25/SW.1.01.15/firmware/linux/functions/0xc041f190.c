// 功能：oops 退出流程：释放 die_lock（若存在 die_chain），调用 print_oops_end_marker 打印结束标记并触发 kmsg_dump 转储内核日志。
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
