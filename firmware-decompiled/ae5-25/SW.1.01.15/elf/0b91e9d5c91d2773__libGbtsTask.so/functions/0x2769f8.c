// 功能：功能未能确认；可见对 L2CA_BusyInd、timer_cancel 的调用。
// 名称：FUN_002769f8
// 地址：0x2769f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002769f8(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(byte *)(param_2 + 0x57) != param_3) {
    *(char *)(param_2 + 0x57) = (char)param_3;
    L2CA_BusyInd(param_1,param_3);
    if (param_3 != 0) {
      if (iVar1 == __stack_chk_guard) {
        timer_cancel(param_2 + 0x3c);
        return;
      }
      goto LAB_00276a60;
    }
    FUN_002766f0(param_2);
    if (*(char *)(param_2 + 2) == '\x03') {
      if (iVar1 == __stack_chk_guard) {
        FUN_00276838(param_2);
        return;
      }
      goto LAB_00276a60;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00276a60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
