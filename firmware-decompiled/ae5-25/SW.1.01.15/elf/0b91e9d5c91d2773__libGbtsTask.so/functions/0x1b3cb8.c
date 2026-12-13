// 功能：调用 CsrBtCmDmWriteLpSettingsReqMsgSend 发送请求消息。
// 名称：CsrBtCmRfcReleaseIndHandler
// 地址：0x1b3cb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcReleaseIndHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_30;
  int local_2c;

  iVar5 = *param_1;
  local_2c = __stack_chk_guard;
  local_30 = *(ushort *)(iVar5 + 4) | 0x20000;
  iVar2 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_30);
  if (iVar2 == 0) {
    iVar2 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtPendingConnId,
                             &local_30);
    if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0xc), *(int *)(iVar2 + 0x24) == 2)) {
      uVar1 = *(undefined2 *)(iVar5 + 6);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 0xf8);
      if (*(char *)((int)param_1 + 0x5c9) == '\0') {
        *(undefined2 *)(param_1 + 0x68) = uVar1;
        *(undefined2 *)((int)param_1 + 0x1a2) = 10;
      }
      else {
        *(undefined2 *)(param_1 + 0x68) = 3;
        *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
      }
      CsrBtCmRfcCommonErrorHandler(param_1);
    }
  }
  else {
    iVar4 = *(int *)(iVar2 + 0xc);
    switch(*(undefined4 *)(iVar4 + 0x24)) {
    case 2:
      if (*(char *)((int)param_1 + 0x5c9) == '\0') {
        *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(iVar5 + 6);
        *(undefined2 *)((int)param_1 + 0x1a2) = 10;
      }
      else {
        *(undefined2 *)(param_1 + 0x68) = 3;
        *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
      }
      CsrBtCmRfcCommonErrorHandler(param_1,iVar4);
      break;
    case 5:
      uVar1 = *(undefined2 *)(iVar5 + 6);
      *(undefined2 *)((int)param_1 + 0x1a2) = 10;
      *(undefined2 *)(param_1 + 0x68) = uVar1;
      *(undefined4 *)(iVar4 + 8) = 0;
      param_1[0x17d] = 0;
      CsrBtCmWriteClassOfDevice(0);
      break;
    case 6:
      uVar1 = *(undefined2 *)(iVar5 + 6);
      *(undefined2 *)((int)param_1 + 0x1a2) = 10;
      *(undefined2 *)(param_1 + 0x68) = uVar1;
      *(undefined4 *)(iVar4 + 8) = 0;
      param_1[0x17d] = 0;
      break;
    case 8:
      CsrBtCmDmSyncClearPcmSlotFromTable(param_1,iVar4 + 0xac);
      CsrBtCmDisconnectIndMsgCleanupSend(param_1,iVar2,*(undefined2 *)(iVar5 + 6),10,1,1);
      break;
    case 9:
      uVar1 = *(undefined2 *)(iVar5 + 6);
      iVar5 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                        (param_1,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
      iVar3 = CsrBtCmRfcReleaseStatus(uVar1,10);
      if (iVar5 == 0) {
        CsrBtCmDmSyncClearPcmSlotFromTable(param_1,iVar4 + 0xac);
        CsrBtCmDisconnectIndMsgCleanupSend(param_1,iVar2,uVar1,10,iVar3 != 0,1);
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              0x318600,0x3c);
        }
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
      else {
        *(undefined2 *)(param_1 + 0x68) = uVar1;
        *(undefined2 *)((int)param_1 + 0x1a2) = 10;
        *(undefined4 *)(iVar4 + 0x24) = 10;
        CsrBtCmDmWriteLpSettingsReqMsgSend
                  (*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),0);
      }
      break;
    case 10:
      iVar2 = CsrBtCmRfcReleaseStatus((short)param_1[0x68],*(undefined2 *)((int)param_1 + 0x1a2));
      if ((iVar2 == 0) &&
         (iVar2 = CsrBtCmRfcReleaseStatus(*(undefined2 *)(iVar5 + 6),10), iVar2 != 0)) {
        uVar1 = *(undefined2 *)(iVar5 + 6);
        *(undefined2 *)((int)param_1 + 0x1a2) = 10;
        *(undefined2 *)(param_1 + 0x68) = uVar1;
      }
      break;
    case 0xc:
      uVar1 = *(undefined2 *)(iVar5 + 6);
      *(undefined4 *)(iVar4 + 0x24) = 0;
      CsrBtCmModeChangeReqMsgSend
                (param_1,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
      CsrBtCmDmSyncClearPcmSlotFromTable(param_1,iVar4 + 0xac);
      CsrBtCmDisconnectIndMsgCleanupSend(param_1,iVar2,uVar1,10,1,0);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
