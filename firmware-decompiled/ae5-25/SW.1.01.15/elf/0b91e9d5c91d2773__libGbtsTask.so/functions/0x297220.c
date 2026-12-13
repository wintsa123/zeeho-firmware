// 功能：功能未能确认；可见对 CsrTmBlueCoreTransportClose、CsrSchedTimerSet 的调用。
// 名称：FUN_00297220
// 地址：0x297220
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00297220(int param_1)

{
  undefined4 uVar1;

  CsrTmBlueCoreTransportClose(*(undefined4 *)(param_1 + 0x20));
  *(undefined1 *)(param_1 + 0x19) = 2;
  *(char *)(param_1 + 0x18) = *(char *)(param_1 + 0x18) + '\x01';
  uVar1 = CsrSchedTimerSet("izeof",&LAB_00297250_1,0,param_1);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}
