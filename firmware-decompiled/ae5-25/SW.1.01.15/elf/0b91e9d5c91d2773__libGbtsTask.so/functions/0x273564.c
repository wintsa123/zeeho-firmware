// 功能：功能未能确认；可见对 timer_cancel、FLOW_Choke 的调用。
// 名称：CID_FsmConfigOk
// 地址：0x273564
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConfigOk(int param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x2d) = 1;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  timer_cancel(param_1 + 0x1c);
  FUN_002723f8(param_1 + 0x14,4);
  if (*(int *)(param_1 + 0x34) != 0) {
    FLOW_Choke(param_1,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
