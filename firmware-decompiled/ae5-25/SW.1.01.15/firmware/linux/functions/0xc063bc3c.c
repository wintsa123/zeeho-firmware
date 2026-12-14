// 功能：输出 /proc/net/softnet_stat 的单行记录：以 11 个 %08x 字段打印该 CPU 的处理包数、丢弃数、time_squeeze 等统计，其余未显示字段填 0。
// 名称：softnet_seq_show
// 地址：0xc063bc3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 softnet_seq_show(undefined4 param_1,int param_2)

{
  seq_printf(param_1,"%08x %08x %08x %08x %08x %08x %08x %08x %08x %08x %08x\n",
             *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x2c),
             *(undefined4 *)(param_2 + 0x18),0,0,0,0,0,0,*(undefined4 *)(param_2 + 0x1c),0);
  return 0;
}
