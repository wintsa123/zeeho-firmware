// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0008a168
// 地址：0x8a168
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0008a168(void)

{
  software_interrupt(0);
  return 0xa505c00000000;
}
