// 功能：proc_pid_schedstat：/proc/pid/schedstat 读取；若全局开关未启用则打印全零，否则 seq_printf 输出任务的两个 64 位调度统计与一个 32 位等待时间字段（task+0x58/0x5c/0x158/0x15c/0x150）。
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
