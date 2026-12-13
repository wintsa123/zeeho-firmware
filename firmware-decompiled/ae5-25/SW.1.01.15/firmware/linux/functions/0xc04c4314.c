// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：proc_pid_schedstat
// 地址：0xc04c4314
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_pid_schedstat(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (DAT_c08008dc == 0) {
    seq_printf(param_1,&DAT_c0757024);
    return 0;
  }
  seq_printf(param_1,"%llu %llu %lu\n",*(undefined4 *)(param_4 + 0x58),
             *(undefined4 *)(param_4 + 0x5c),*(undefined4 *)(param_4 + 0x158),
             *(undefined4 *)(param_4 + 0x15c),*(undefined4 *)(param_4 + 0x150));
  return 0;
}
