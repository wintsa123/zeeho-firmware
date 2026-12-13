// 功能：功能未能确认；可见对 RtbQueueFree 的调用。
// 名称：userial_quene_close
// 地址：0x19e9c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void userial_quene_close(void)

{
  RtbQueueFree(DAT_000470e4);
  RtbQueueFree(DAT_000470dc);
  RtbQueueFree(DAT_000470e0);
  return;
}
