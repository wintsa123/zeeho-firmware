// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_00098a00
// 地址：0x98a00
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00098a00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  FUN_000850cc(0xffffffff,param_1,param_2,param_3);
  return;
}
