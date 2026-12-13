// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0008a150
// 地址：0x8a150
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0008a150(void)

{
  software_interrupt(0);
  return 0xa505400000000;
}
