// 功能：功能未能确认；可见对 CsrSchedTimerCancel、__android_log_print 的调用。
// 名称：filtersStopTimer
// 地址：0x119110
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersStopTimer(void)

{
  int iVar1;
  undefined1 auStack_1a [2];
  undefined1 auStack_18 [4];
  int local_14;

  local_14 = __stack_chk_guard;
  if (*(int *)(Av2Instance + 0xf8) != 0) {
    CsrSchedTimerCancel(*(int *)(Av2Instance + 0xf8),auStack_1a,auStack_18);
    iVar1 = Av2Instance;
    *(undefined4 *)(Av2Instance + 0xf8) = 0;
    *(undefined4 *)(iVar1 + 0x100) = 0;
    *(undefined4 *)(iVar1 + 0xfc) = 0;
    *(undefined4 *)(iVar1 + 0x104) = 0;
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"Periodic timer stopped\n");
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
