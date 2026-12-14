// 功能：实现 CsrBtCmLeUnLockSmQueueHandler：执行同步、等待或加解锁操作；调用 CsrMutexLock、CsrMutexUnlock、cancelServiceManagerMsg、dm_sm_unregister_outgoing_req、ap_is_log_enable，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmLeUnLockSmQueueHandler
// 地址：0x1b8f5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeUnLockSmQueueHandler(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 uStack_1f;
  undefined1 auStack_1e [2];
  int local_1c;

  piVar2 = param_1 + 0x5d;
  iVar1 = *param_1;
  local_1c = __stack_chk_guard;
  CsrMutexLock(piVar2);
  if ((*(char *)((int)param_1 + 0x172) == '\0') || ((short)param_1[0x67] != 0x124)) {
    CsrMutexUnlock(piVar2);
    cancelServiceManagerMsg
              (param_1,0x124,0xffff,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),0xff,0,
               &uStack_1f,auStack_1e);
  }
  else {
    CsrMutexUnlock(piVar2);
    dm_sm_unregister_outgoing_req(CSR_BT_CM_IFACEQUEUE,0,iVar1 + 8,2,0,0);
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmLeUnLockSmQueueHandler",0x571);
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
