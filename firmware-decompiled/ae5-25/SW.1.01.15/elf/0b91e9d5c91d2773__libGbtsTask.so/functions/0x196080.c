// 功能：调用 CsrBtCmDmWriteLpSettingsReqMsgSend 发送请求消息。
// 名称：CsrBtCmBnepConnectCfmHandler
// 地址：0x196080
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepConnectCfmHandler(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 in_stack_ffffffc0;
  undefined2 uVar7;
  undefined4 local_24;
  undefined2 local_20;
  int local_1c;

  uVar7 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  iVar6 = *param_1;
  uVar4 = *(uint *)(iVar6 + 4);
  piVar5 = (int *)param_1[0x1eb];
  local_1c = __stack_chk_guard;
  if (uVar4 != 0) {
    if ((char)param_1[0x1ee] == '\x01') {
      iVar2 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,piVar5[1],piVar5[2]);
      if (iVar2 == 0) {
        CsrBtCmBnepClearBnepTableIndex(param_1[0x1eb]);
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          uVar7 = 0;
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "CsrBtCmBnepConnectCfmHandler",0x1b1);
        }
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
      else {
        uVar3 = *(undefined4 *)(iVar6 + 4);
        *(undefined2 *)((int)param_1 + 0x1a2) = 0x20;
        *(short *)(param_1 + 0x68) = (short)uVar3;
        CsrBtCmDmWriteLpSettingsReqMsgSend
                  (*(undefined4 *)(param_1[0x1eb] + 4),*(undefined4 *)(param_1[0x1eb] + 8),2);
      }
      CsrBtBdAddrToEtherAddr(&local_24,param_1[0x1eb] + 4);
      CsrBtCmBnepConnectIndMsgSend
                (param_1,*(undefined2 *)((int)param_1 + 0x7ba),1,local_24,CONCAT22(uVar7,local_20),0
                 ,0,0,*(undefined2 *)(iVar6 + 4),0x20);
      if (local_1c == __stack_chk_guard) {
        CsrBtCmDmUpdateAndClearCachedParamReqSend(piVar5[1],piVar5[2]);
        return;
      }
    }
    else {
      if (*piVar5 == 0x1f) {
        CsrBtCmBnepClearBnepTableIndex(piVar5);
        uVar4 = *(uint *)(iVar6 + 4);
      }
      if (local_1c == __stack_chk_guard) {
        CsrBtCmBnepConnectAcceptCfmMsgSend
                  (param_1,*(undefined2 *)((int)param_1 + 0x7ba),uVar4 & 0xffff,0x20);
        return;
      }
    }
    goto LAB_001961dc;
  }
  if (*piVar5 == 0x1f) {
    cVar1 = (char)param_1[0x1ee];
    if (cVar1 == '\x02') goto LAB_001960ee;
  }
  else {
    if (*piVar5 == 0x21) {
      param_1[0x1ed] = 0;
      cVar1 = '\x02';
LAB_001960ee:
      CsrBtCmWriteClassOfDevice(cVar1);
    }
    cVar1 = (char)param_1[0x1ee];
  }
  if ((cVar1 == '\x01') && (*piVar5 = 0x1e, *(char *)((int)param_1 + 0x7c3) != '\0')) {
    if (local_1c == __stack_chk_guard) {
      CsrBtCmDmCancelPageOrDetach(param_1,piVar5[1],piVar5[2]);
      return;
    }
  }
  else if (local_1c == __stack_chk_guard) {
    return;
  }
LAB_001961dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
