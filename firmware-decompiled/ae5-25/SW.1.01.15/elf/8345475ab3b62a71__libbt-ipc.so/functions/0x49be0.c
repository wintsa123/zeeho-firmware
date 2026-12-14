// 功能：判断 HFP 链路是否已丢失（状态字段等于8）。
// 名称：hfp_sink_link_lost
// 地址：0x49be0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool hfp_sink_link_lost(void)

{
  return DAT_001270f1 == '\b';
}
