// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_00098c8e
// 地址：0x98c8e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00098c8e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_0008c720();
  software_interrupt(0);
  FUN_000850cc(param_1,param_2,extraout_r2,param_4);
  return;
}
