// 功能：实现 CsrBtScCancelBondReqHandler：处理相关业务逻辑；调用 CsrBtBdAddrEq、CsrPmemAlloc、CsrBtCmPutMessageDownstream、CsrBtScCancelUiS、CsrBtScStopBondTimer，操作全局量 LAB_00184204，根据条件分支处理，包含循环遍历。
// 名称：CsrBtScCancelBondReqHandler
// 地址：0x1840e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCancelBondReqHandler(short *param_1)

{
  char cVar1;
  bool bVar2;
  short *psVar3;
  void *__s;
  undefined2 *puVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  short sVar8;
  int iVar9;
  short local_3e;
  short *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  iVar9 = *(int *)(param_1 + 0x10);
  local_2c = __stack_chk_guard;
  if ((char)param_1[2] == '\x02') {
    iVar5 = CsrBtBdAddrEq(iVar9 + 4,param_1 + 0x24);
    sVar8 = *(short *)(iVar9 + 2);
    if (((iVar5 != 0) && (*param_1 == sVar8)) && (*(char *)((int)param_1 + 0x141) == '\x01')) {
      iVar9 = *(int *)(param_1 + 0x10);
      cVar1 = *(char *)((int)param_1 + 0x2d);
      puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar4 = 0x218;
      uVar7 = *(undefined4 *)(iVar9 + 8);
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar9 + 4);
      *(undefined4 *)(puVar4 + 4) = uVar7;
      *(bool *)(puVar4 + 6) = cVar1 == '\x05';
      *(undefined1 *)((int)puVar4 + 0xd) = *(undefined1 *)(iVar9 + 0xc);
      CsrBtCmPutMessageDownstream(puVar4);
      CsrBtScCancelUiS(param_1);
      CsrBtScStopBondTimer(param_1);
      *(undefined1 *)(param_1 + 0x43) = 0;
      *(undefined1 *)(param_1 + 0x42) = 0;
      CsrBtScRejectPendingMsg(param_1);
      *(undefined1 *)((int)param_1 + 0x141) = 2;
      CsrBtScBondReqCancelHandler(param_1,*(undefined2 *)(iVar9 + 2),0);
      goto LAB_00184204;
    }
  }
  else {
    sVar8 = *(short *)(iVar9 + 2);
  }
  local_34 = *(undefined4 *)(iVar9 + 4);
  uStack_30 = *(undefined4 *)(iVar9 + 8);
  bVar2 = false;
  local_38 = 0;
  while( true ) {
    iVar9 = CsrMessageQueuePop(param_1 + 0x12,&local_3e,&local_3c);
    psVar3 = local_3c;
    if (iVar9 == 0) break;
    if (((bVar2) || (local_3e != 0x102)) ||
       ((*local_3c != 1 ||
        ((local_3c[1] != sVar8 || (iVar9 = CsrBtBdAddrEq(local_3c + 2,&local_34), iVar9 == 0)))))) {
      CsrMessageQueuePush(&local_38,local_3e);
    }
    else {
      CsrPmemFree(psVar3);
      bVar2 = true;
    }
  }
  *(undefined4 *)(param_1 + 0x12) = local_38;
  if (bVar2) {
    sVar8 = *param_1;
    if (((char)param_1[0xa6] != '\0') && (param_1[0xb6] != -1)) {
      sVar8 = param_1[0xb6];
    }
    __s = (void *)CsrPmemAlloc(0x24);
    puVar4 = memset(__s,0,0x24);
    *puVar4 = 0x11;
    uVar7 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(puVar4 + 4) = uVar7;
    *(undefined4 *)(puVar4 + 8) = 2;
    uVar6 = 0;
    if ((char)param_1[0xa6] != '\0') {
      uVar6 = (undefined1)param_1[0x28];
    }
    *(undefined1 *)(puVar4 + 10) = uVar6;
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e);
    *(undefined1 *)((int)param_1 + 0x87) = 0x1f;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    *(undefined1 *)(param_1 + 0x42) = 0;
    *(undefined1 *)((int)param_1 + 0x111) = 0;
    CsrBtScNotifyUpperBondCfm(param_1,sVar8,2,0x21);
    CsrBtScPairingFailedCleanupDeviceReset(param_1);
    CsrBtScDbRemove(param_1 + 0x24);
  }
LAB_00184204:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
