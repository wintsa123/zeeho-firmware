// 功能：功能未能确认。
// 名称：hfp_sink_key_lost
// 地址：0x49bf8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool hfp_sink_key_lost(void)

{
  return DAT_001270f1 == '\x06';
}
