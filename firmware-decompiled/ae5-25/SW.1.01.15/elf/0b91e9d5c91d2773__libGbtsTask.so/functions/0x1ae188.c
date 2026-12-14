// 功能：实现 CsrBtCmSmUnlockQueue：执行同步、等待或加解锁操作；调用 CsrMutexLock、ap_is_log_enable、get_log_level、__android_log_print、csrBtCmSminprogressStopTimer，使用字符串 "sm process queue not remain any message"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmSmUnlockQueue
// 地址：0x1ae188
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmUnlockQueue(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;

  iVar1 = __stack_chk_guard;
  CsrMutexLock(param_1 + 0x174);
  if (cmMsgQueueRemain != 0) {
    cmMsgQueueRemain = cmMsgQueueRemain + -1;
  }
  if ((*(int *)(param_1 + 0x198) == 0) ||
     (puVar3 = *(undefined2 **)(*(int *)(param_1 + 0x198) + 0xc), puVar3 == (undefined2 *)0x0)) {
    iVar2 = ap_is_log_enable();
    uVar4 = 0;
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"sm process queue not remain any message");
    }
  }
  else {
    uVar4 = *puVar3;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634," ----- %s %d id=%04X cmMsgQueueRemain=%d ----- ",
                        "CsrBtCmSmUnlockQueue",0x2f3,uVar4,cmMsgQueueRemain);
  }
  csrBtCmSminprogressStopTimer(param_1);
  *(undefined1 *)(param_1 + 0x172) = 0;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,":: %s smInProgress %d","CsrBtCmSmUnlockQueue",
                        *(undefined1 *)(param_1 + 0x172));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrMutexUnlock(param_1 + 0x174);
  return;
}
