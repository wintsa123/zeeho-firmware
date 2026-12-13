// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// 名称：FUN_001b17f4
// 地址：0x1b17f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b17f4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined2 param_5,
                 undefined1 param_6,undefined1 param_7,undefined4 param_8,undefined4 param_9,
                 undefined2 param_10,undefined4 param_11,undefined4 param_12,undefined2 param_13,
                 undefined2 param_14,undefined1 param_15,undefined1 param_16,undefined1 param_17)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined2 local_3a;
  int local_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  int local_2c;

  local_4c = param_8;
  uStack_48 = param_9;
  local_44 = CONCAT22(local_44._2_2_,param_10);
  local_54 = param_11;
  local_50 = param_12;
  local_2c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (param_4 == 0xff) goto LAB_001b18ea;
LAB_001b186e:
    iVar2 = CsrBtCmRfcSetElementCounter(param_1);
    if (iVar2 != 0) {
      iVar2 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,local_54,local_50);
      iVar3 = CsrCmnListElementAddLast(param_1 + 0x5d8,0x10);
      puVar6 = *(undefined2 **)(iVar3 + 0xc);
      *(undefined1 *)(iVar3 + 8) = *(undefined1 *)(param_1 + 0x5f0);
      *(undefined1 *)(param_1 + 0x5c9) = 0;
      *(int *)(param_1 + 0x5d0) = iVar3;
      *(undefined4 *)(param_1 + 0x5cc) = 0;
      CsrBtCmDmSmClearRebondData(param_1);
      *puVar6 = (short)param_2;
      *(undefined4 *)(puVar6 + 8) = local_54;
      *(undefined4 *)(puVar6 + 10) = local_50;
      *(char *)((int)puVar6 + 0xd) = (char)param_4;
      *(undefined4 *)(puVar6 + 4) = 0;
      *(char *)(puVar6 + 6) = (char)param_3;
      uVar1 = CsrBtCmRfcDetermineMtu(param_1,local_54,local_50,param_5);
      puVar6[0xc] = uVar1;
      *(undefined1 *)(puVar6 + 0x15) = param_6;
      *(undefined1 *)((int)puVar6 + 0x2b) = param_7;
      *(undefined4 *)(puVar6 + 0x16) = local_4c;
      *(undefined4 *)(puVar6 + 0x18) = uStack_48;
      puVar6[0x1a] = (short)local_44;
      puVar6[0x73] = param_14;
      *(undefined1 *)(puVar6 + 0x7a) = param_15;
      *(undefined1 *)(puVar6 + 0x7b) = param_16;
      *(undefined1 *)((int)puVar6 + 0xf7) = param_17;
      dm_sm_register_outgoing_req(CSR_BT_CM_IFACEQUEUE,0,&local_54,3,param_3,param_13,0,0);
      returnAclConnectionElement(param_1,local_54,local_50,&local_38);
      if (local_38 == 0) {
        uVar5 = *(undefined4 *)(param_1 + 0x6c);
        *(undefined4 *)(puVar6 + 0x6a) = *(undefined4 *)(param_1 + 0x68);
        *(undefined4 *)(puVar6 + 0x6c) = uVar5;
        uVar5 = *(undefined4 *)(param_1 + 0x74);
        *(undefined4 *)(puVar6 + 0x6e) = *(undefined4 *)(param_1 + 0x70);
        *(undefined4 *)(puVar6 + 0x70) = uVar5;
      }
      else {
        uVar5 = *(undefined4 *)(local_38 + 0x16);
        *(undefined4 *)(puVar6 + 0x6a) = *(undefined4 *)(local_38 + 0x12);
        *(undefined4 *)(puVar6 + 0x6c) = uVar5;
        uVar5 = *(undefined4 *)(local_38 + 0x20);
        *(undefined4 *)(puVar6 + 0x6e) = *(undefined4 *)(local_38 + 0x1c);
        *(undefined4 *)(puVar6 + 0x70) = uVar5;
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,0x3182f4,"csrBtCmCommonRfcConnectHandle",iVar2,local_38)
        ;
      }
      if (iVar2 != 0) {
        *(undefined4 *)(puVar6 + 0x12) = 1;
        CsrBtCmDmModeChangeReqMsgSend(0,*(undefined1 *)(iVar3 + 8),0,local_54,local_50);
        goto LAB_001b18ba;
      }
      local_3a = 0;
      local_3c = 0;
      local_3b = 0;
      if (local_38 == 0) {
        iVar2 = isCacheParamsKnown(param_1,local_54,local_50,&local_3a,&local_3c,&local_3b);
        if (iVar2 != 0) {
          *(undefined4 *)(puVar6 + 0x12) = 1;
          CsrBtCmDmWriteCacheParamsReqSend(0,local_54,local_50,local_3a,local_3c,local_3b);
          goto LAB_001b18ba;
        }
        if (local_38 != 0) goto LAB_001b1a52;
      }
      else {
LAB_001b1a52:
        if ((int)((uint)*(byte *)(local_38 + 0x10) << 0x1c) < 0) {
          *(undefined4 *)(puVar6 + 0x12) = 3;
          CsrBtCmDmSmAccessReqMsgSend();
          goto LAB_001b18ba;
        }
      }
      *(undefined4 *)(puVar6 + 0x12) = 2;
      CsrBtCmRfcStartInitiateConnection(param_1,puVar6);
      goto LAB_001b18ba;
    }
    CsrBtPortParDefault(&local_38);
    FUN_001b12ec(param_2,local_54,local_50,0,0,0,local_38,uStack_34,uStack_30,2,0xc,param_14);
    iVar2 = ap_is_log_enable();
  }
  else {
    __android_log_print(4,&DAT_002fd634,0x3182c4,param_4);
    if (param_4 != 0xff) goto LAB_001b186e;
LAB_001b18ea:
    CsrBtPortParDefault(&local_38);
    FUN_001b12ec(param_2,local_54,local_50,0,0,0,local_38,uStack_34,uStack_30,1,0xc,param_14);
    iVar2 = ap_is_log_enable();
  }
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "csrBtCmCommonRfcConnectHandle",0x10d);
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_001b18ba:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
