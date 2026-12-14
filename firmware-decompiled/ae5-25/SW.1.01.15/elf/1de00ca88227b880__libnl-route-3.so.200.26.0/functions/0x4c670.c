// 功能：实现 rtnl_tc_dump_stats：输出日志或调试信息；调用 rtnl_tc_dump_details、nl_dump_line、nl_cancel_down_bytes，使用字符串 "overlimits"，并访问全局量 DAT_0005a448，读写参数对象字段。
// 名称：rtnl_tc_dump_stats
// 地址：0x4c670
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_tc_dump_stats(int param_1,undefined4 param_2)

{
  double dVar1;
  char *pcVar2;
  undefined4 local_24 [2];

  rtnl_tc_dump_details();
  pcVar2 = "overlimits";
  nl_dump_line(param_2,"  stats: %-14s %-10s   %-10s %-10s %-10s %-10s\n","bytes","packets","drops",
               "overlimits",&DAT_0005a448,"backlog");
  dVar1 = (double)nl_cancel_down_bytes
                            (*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
                             local_24);
  nl_dump_line(param_2,"       %10.2f %3s   %10u   %-10u %-10u %-10u %-10u\n",
               SUB84((double)(float)dVar1,0),(int)((ulonglong)(double)(float)dVar1 >> 0x20),
               local_24[0],pcVar2,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),
               *(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),
               *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),
               *(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x94),
               *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c));
  dVar1 = (double)nl_cancel_down_bytes
                            (*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),
                             local_24);
  nl_dump_line(param_2,"       %10.2f %3s/s %10u/s\n",SUB84((double)(float)dVar1,0),
               (int)((ulonglong)(double)(float)dVar1 >> 0x20),local_24[0],pcVar2,
               *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c));
  return;
}
