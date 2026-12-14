// 功能：/proc/net/dev 序列 show 回调：首条记录输出两行表头（Inter-| Receive 与 face |bytes... 列名），其他条目调用 dev_seq_printf_stats 打印设备统计。
// 名称：dev_seq_show
// 地址：0xc063be7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_seq_show(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    seq_puts(param_1,
             "Inter-|   Receive                                                |  Transmit\n face |bytes    packets errs drop fifo frame compressed multicast|bytes    packets errs drop fifo colls carrier compressed\n"
             ,param_3,param_4,param_4);
    return 0;
  }
  dev_seq_printf_stats();
  return 0;
}
