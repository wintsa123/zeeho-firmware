// 功能：实现 CsrBtScSspNotificationResRemoteBondingS：处理相关业务逻辑；调用 block、CsrBtScSspNotificationResBondingS、CsrBtScStopBondTimer、CsrBtScCancelQueuedAuthoriseReq、CsrBtScBondReqCancelHandlerAllowReset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtScSspNotificationResRemoteBondingS
// 地址：0x185194
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018b1fe) */
/* WARNING: Removing unreachable block (ram,0x001851e2) */

void CsrBtScSspNotificationResRemoteBondingS(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  int iStack_24;
  uint uStack_20;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x143) == '\x04') {
    CsrBtScSspNotificationResBondingS();
    return;
  }
  if (*(char *)(param_1 + 0x143) != '\x06') {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x20);
  if ((*(char *)(param_1 + 0x144) != '\x01') || (*(char *)(param_1 + 0x143) != '\x06')) {
    return;
  }
  *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(iVar4 + 0xd);
  *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)(iVar4 + 0xc);
  *(undefined1 *)(param_1 + 0x86) = *(undefined1 *)(iVar4 + 2);
  CsrBtScStopBondTimer();
  if (*(char *)(iVar4 + 2) == '\0') {
    CsrBtScCancelQueuedAuthoriseReq(param_1);
    CsrBtScBondReqCancelHandlerAllowReset(param_1,*(undefined2 *)(param_1 + 2));
  }
  else {
    uStack_20 = (uint)*(byte *)(param_1 + 0x84);
    CsrBtScNotifyUpperBondIndSimple(param_1,*(undefined2 *)(param_1 + 2),0);
    CsrBtScPairingSuccessUpdateDeviceReset(param_1);
  }
  uVar1 = CSR_BT_SC_IFACEQUEUE;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iStack_24 = __stack_chk_guard;
  sVar3 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    sVar3 = 0;
  }
  else {
    while( true ) {
      iVar2 = CsrMessageQueuePop((int *)(param_1 + 0x24),&uStack_2a,&uStack_28);
      if (iVar2 == 0) break;
      CsrSchedMessagePut(uVar1,uStack_2a,uStack_28);
      sVar3 = sVar3 + 1;
    }
  }
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar3);
  }
  return;
}
