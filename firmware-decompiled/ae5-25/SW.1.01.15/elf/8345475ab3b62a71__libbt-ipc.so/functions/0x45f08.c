// 功能：功能未能确认。
// 名称：a2dp_sink_link_lost
// 地址：0x45f08
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool a2dp_sink_link_lost(void)

{
  return DAT_0012650d == '\b';
}
