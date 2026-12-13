// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009beec
// 地址：0x9beec
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0009beec(undefined4 param_1)

{
  software_interrupt(0);
  return CONCAT44(param_1,2);
}
