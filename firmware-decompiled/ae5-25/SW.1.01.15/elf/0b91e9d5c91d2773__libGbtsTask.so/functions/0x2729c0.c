// 功能：功能未能确认；可见对 timer_start、FLOW_Choke 的调用。
// 名称：CID_ConfigTimerStart
// 地址：0x2729c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_ConfigTimerStart(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x1c) == 0) {
    timer_start(param_1 + 0x1c,120000000,CID_ConfigTimeout,0,param_1);
    iVar2 = *(int *)(param_1 + 0x34);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x34);
  }
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    FLOW_Choke(param_1,3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
