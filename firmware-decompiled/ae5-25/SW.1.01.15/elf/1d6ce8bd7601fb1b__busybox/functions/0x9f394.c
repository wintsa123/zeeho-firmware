// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009f394
// 地址：0x9f394
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f394(undefined4 param_1,undefined4 param_2)

{
  software_interrupt(0);
  return param_2;
}
