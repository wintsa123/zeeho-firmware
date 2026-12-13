// 功能：功能未能确认；可见调用方 msbc_msg_clear。
// 名称：FUN_002efd14
// 地址：0x2efd14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002efd14(void)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  bool bVar4;

  iVar2 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00489268);
  bVar4 = (int **)DAT_00478714 != &DAT_00478714;
  if (bVar4) {
    iVar3 = *DAT_00478714;
    DAT_00489280 = DAT_00489280 + -1;
    piVar1 = DAT_00478714;
    DAT_00478714 = (int *)*DAT_00478714;
  }
  else {
    iVar3 = extraout_r1;
    piVar1 = (int *)0x0;
  }
  if (bVar4) {
    *(int ***)(iVar3 + 4) = &DAT_00478714;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00489268);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar1);
  }
  return;
}
