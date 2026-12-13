// 功能：功能未能确认；可见对 RtbQueueFree 的调用。
// 名称：userial_quene_close
// 地址：0x17b28
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void userial_quene_close(void)

{
  RtbQueueFree(DAT_0003b58c);
  RtbQueueFree(DAT_0003b584);
  RtbQueueFree(DAT_0003b588);
  return;
}
