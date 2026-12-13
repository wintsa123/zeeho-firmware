// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmBnepConnectReqHandler
// 地址：0x195bc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepConnectReqHandler(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 in_stack_ffffff88;
  undefined2 uVar11;
  int local_48;
  int iStack_44;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined2 local_3a;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  uVar11 = (undefined2)((uint)in_stack_ffffff88 >> 0x10);
  iVar7 = *param_1;
  puVar9 = (undefined4 *)(iVar7 + 8);
  local_2c = __stack_chk_guard;
  CsrBtBdAddrFromEtherAddr(&local_34,puVar9);
  iVar1 = returnIndexToThisBdAddr(param_1,local_34,uStack_30);
  if (iVar1 == 0xff) {
    iVar1 = returnEmptyBnepIdIndex(param_1);
    if (iVar1 != 0xff) {
      iVar3 = iVar1 * 0x30;
      param_1[0x1eb] = (int)(param_1 + iVar1 * 0xc + 0x18b);
      *(undefined1 *)(param_1 + 0x1ee) = 1;
      *(undefined1 *)((int)param_1 + 0x7c3) = 0;
      param_1[0x1f1] = 0;
      piVar10 = param_1 + iVar1 * 0xc + 0x18c;
      CsrBtBdAddrFromEtherAddr(&local_48,puVar9);
      *piVar10 = local_48;
      param_1[iVar1 * 0xc + 0x18d] = iStack_44;
      *(undefined1 *)((int)param_1 + iVar3 + 0x63b) = 0;
      *(undefined1 *)(param_1 + iVar1 * 0xc + 399) = 1;
      *(undefined1 *)((int)param_1 + iVar3 + 0x63d) = 0;
      *(undefined1 *)((int)param_1 + iVar3 + 0x656) = 0;
      *(undefined1 *)((int)param_1 + iVar3 + 0x657) = 0xff;
      returnAclConnectionElement(param_1,*piVar10,param_1[iVar1 * 0xc + 0x18d],&local_38);
      if (local_38 == 0) {
        iVar5 = param_1[0x1b];
        *(int *)((int)param_1 + iVar3 + 0x63e) = param_1[0x1a];
        *(int *)((int)param_1 + iVar3 + 0x642) = iVar5;
        iVar3 = param_1[0x1d];
        param_1[iVar1 * 0xc + 0x192] = param_1[0x1c];
        param_1[iVar1 * 0xc + 0x193] = iVar3;
      }
      else {
        uVar6 = *(undefined4 *)(local_38 + 0x16);
        *(undefined4 *)((int)param_1 + iVar3 + 0x63e) = *(undefined4 *)(local_38 + 0x12);
        *(undefined4 *)((int)param_1 + iVar3 + 0x642) = uVar6;
        iVar3 = *(int *)(local_38 + 0x20);
        param_1[iVar1 * 0xc + 0x192] = *(int *)(local_38 + 0x1c);
        param_1[iVar1 * 0xc + 0x193] = iVar3;
      }
      iVar3 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                        (param_1,*piVar10,param_1[iVar1 * 0xc + 0x18d]);
      CsrBtCmDmSmClearRebondData(param_1);
      if (iVar3 == 0) {
        local_3a = 0;
        local_3c = 0;
        local_3b = 0;
        iVar3 = isCacheParamsKnown(param_1,*piVar10,param_1[iVar1 * 0xc + 0x18d],&local_3a,&local_3c
                                   ,&local_3b);
        if (iVar3 == 0) {
          *(undefined1 *)((int)param_1 + iVar1 * 0x30 + 0x63a) = 0;
          param_1[iVar1 * 0xc + 0x18b] = 0x1c;
          param_1[0x1f1] = 1;
          puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
          uVar8 = *(undefined4 *)(iVar7 + 4);
          uVar6 = *puVar9;
          uVar4 = *(undefined4 *)(iVar7 + 0xc);
          *puVar2 = 0x103;
          *(undefined4 *)(puVar2 + 2) = uVar8;
          *(undefined4 *)(puVar2 + 4) = uVar6;
          puVar2[6] = (short)uVar4;
          CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar2);
        }
        else {
          param_1[iVar1 * 0xc + 0x18b] = 0x1d;
          param_1[0x1ef] = *(int *)(iVar7 + 4);
          CsrBtCmDmWriteCacheParamsReqSend
                    (2,*piVar10,param_1[iVar1 * 0xc + 0x18d],local_3a,local_3c,local_3b);
        }
      }
      else {
        param_1[iVar1 * 0xc + 0x18b] = 0x1d;
        param_1[0x1ef] = *(int *)(iVar7 + 4);
        CsrBtCmDmModeChangeReqMsgSend
                  (2,iVar1,0,param_1[iVar1 * 0xc + 0x18c],param_1[iVar1 * 0xc + 0x18d]);
      }
      goto LAB_00195c30;
    }
    CsrBtCmBnepConnectIndMsgSend
              (param_1,*(undefined2 *)((int)param_1 + 0x7ba),1,*(undefined4 *)(iVar7 + 8),
               CONCAT22(uVar11,*(undefined2 *)(iVar7 + 0xc)),0,0,0,0x16,0xc);
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmBnepConnectReqHandler",0xd7);
    }
  }
  else {
    CsrBtCmBnepConnectIndMsgSend
              (param_1,*(undefined2 *)((int)param_1 + 0x7ba),1,*(undefined4 *)(iVar7 + 8),
               CONCAT22(uVar11,*(undefined2 *)(iVar7 + 0xc)),0,0,0,10,0xc);
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmBnepConnectReqHandler",0x83);
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_00195c30:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
