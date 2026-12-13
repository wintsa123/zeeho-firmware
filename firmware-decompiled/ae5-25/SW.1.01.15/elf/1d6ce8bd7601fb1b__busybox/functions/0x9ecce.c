// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009ecce
// 地址：0x9ecce
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ecce(void)

{
  software_interrupt(0);
  return 0;
}
