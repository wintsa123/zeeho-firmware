// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCml2caConnectReqHandler
// 地址：0x1aa5e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCml2caConnectReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  char local_36;
  undefined1 uStack_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined2 local_32;
  int local_30;
  int local_2c;

  iVar11 = *param_1;
  local_2c = __stack_chk_guard;
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    if (iVar11 == -4) {
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar5 + 0x1b8),"null",4);
      *(undefined1 *)(iVar5 + 0x1bc) = 0;
    }
    else {
      uVar4 = *(ushort *)(iVar11 + 10);
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar5 + 0x1b8),0x14,"%04X%02X%06X",(uint)uVar4,(uint)*(byte *)(iVar11 + 8),
               *(uint *)(iVar11 + 4));
    }
    iVar5 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"BtCml2caConnectReqHandler :device(%s)",iVar5 + 0x1b8);
  }
  puVar13 = (undefined4 *)(iVar11 + 4);
  iVar5 = BKV_Validate(*(undefined4 *)(iVar11 + 0x18),*(undefined2 *)(iVar11 + 0x14));
  if (iVar5 == 0) {
    FUN_001a9b30(*(undefined2 *)(iVar11 + 2),0,*(undefined2 *)(iVar11 + 0xc),0,0,*puVar13,
                 *(undefined4 *)(iVar11 + 8),0xe,0xc,*(undefined2 *)(iVar11 + 0x12));
    CsrPmemFree(*(undefined4 *)(iVar11 + 0x18));
    *(undefined4 *)(iVar11 + 0x18) = 0;
    *(undefined2 *)(iVar11 + 0x14) = 0;
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCml2caConnectReqHandler",0x28d);
    }
  }
  else {
    iVar5 = CsrBtCmL2caSetElementCounter(param_1);
    if (iVar5 != 0) {
      iVar5 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                        (param_1,*puVar13,*(undefined4 *)(iVar11 + 8));
      iVar6 = CsrCmnListElementAddLast(param_1 + 0x17e,0x10);
      puVar12 = *(undefined2 **)(iVar6 + 0xc);
      *(char *)(iVar6 + 8) = (char)param_1[0x187];
      *(undefined1 *)(param_1 + 0x185) = 0;
      uVar1 = *(undefined2 *)(iVar11 + 0x12);
      param_1[0x186] = 0;
      param_1[0x184] = iVar6;
      puVar12[0x38] = uVar1;
      uVar8 = *(undefined4 *)(iVar11 + 8);
      *(undefined4 *)(puVar12 + 0x1c) = *puVar13;
      *(undefined4 *)(puVar12 + 0x1e) = uVar8;
      uVar1 = *(undefined2 *)(iVar11 + 2);
      uVar2 = *(undefined2 *)(iVar11 + 0xc);
      uVar3 = *(undefined2 *)(iVar11 + 0xe);
      *(undefined1 *)((int)puVar12 + 0x4d) = 0;
      *puVar12 = uVar1;
      puVar12[5] = uVar2;
      iVar7 = param_1[0x1a];
      iVar9 = param_1[0x1b];
      puVar12[6] = uVar3;
      *(undefined4 *)(puVar12 + 8) = 1;
      *(int *)(puVar12 + 0x27) = iVar7;
      *(int *)(puVar12 + 0x29) = iVar9;
      iVar7 = param_1[0x1d];
      *(int *)(puVar12 + 0x2c) = param_1[0x1c];
      *(int *)(puVar12 + 0x2e) = iVar7;
      *(undefined1 *)(puVar12 + 0x33) = 0;
      *(undefined1 *)((int)puVar12 + 0x67) = 0xff;
      uVar1 = *(undefined2 *)(iVar11 + 0x10);
      *(undefined4 *)(puVar12 + 0x34) = 2;
      uVar2 = *(undefined2 *)(iVar11 + 0x14);
      puVar12[0x37] = uVar1;
      uVar8 = *(undefined4 *)(iVar11 + 0x18);
      puVar12[0x21] = 0;
      puVar12[0x22] = 0;
      puVar12[0x1b] = 0;
      *(undefined4 *)(puVar12 + 0x18) = uVar8;
      puVar12[0x1a] = uVar2;
      *(undefined4 *)(iVar11 + 0x18) = 0;
      *(undefined2 *)(iVar11 + 0x14) = 0;
      FUN_001a9bc8(param_1,puVar12,puVar12 + 0x21,puVar12 + 0x22,puVar12 + 0x20);
      CsrBtCmL2caConftabEnlarge(puVar12 + 0x18,puVar12 + 0x1a);
      FUN_001a9da8(puVar12,puVar12 + 0xf);
      FUN_001a9e54(puVar12);
      FUN_001a9f54(puVar12);
      FUN_001aa09c(param_1,puVar12);
      FUN_001a9d50(puVar12);
      CsrBtCmL2caConftabCull(puVar12 + 0x18,puVar12 + 0x1a);
      numberOfSecurityRegister
                (param_1,*(undefined2 *)(iVar11 + 0xc),*puVar13,*(undefined4 *)(iVar11 + 8),
                 &local_36,&uStack_35);
      CsrBtCmDmSmClearRebondData(param_1);
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,"%s numConnections:%d numOutgoing=%d",
                            "CsrBtCml2caConnectReqHandler",iVar5,local_36);
      }
      if (local_36 == '\x01') {
        dm_sm_register_outgoing_req
                  (CSR_BT_CM_IFACEQUEUE,0,puVar13,2,*(undefined2 *)(iVar11 + 0xc),
                   *(undefined2 *)(iVar11 + 0x10),0,0);
      }
      returnAclConnectionElement(param_1,*puVar13,*(undefined4 *)(iVar11 + 8),&local_30);
      if (local_30 != 0) {
        iVar7 = *(int *)(local_30 + 0x1c);
        uVar8 = *(undefined4 *)(local_30 + 0x20);
        uVar10 = *(undefined4 *)(local_30 + 0x16);
        *(undefined4 *)(puVar12 + 0x27) = *(undefined4 *)(local_30 + 0x12);
        *(undefined4 *)(puVar12 + 0x29) = uVar10;
        *(int *)(puVar12 + 0x2c) = iVar7;
        *(undefined4 *)(puVar12 + 0x2e) = uVar8;
      }
      if (iVar5 == 0) {
        local_32 = 0;
        local_34 = 0;
        local_33 = 0;
        iVar5 = isCacheParamsKnown(param_1,*puVar13,*(undefined4 *)(iVar11 + 8),&local_32,&local_34,
                                   &local_33);
        if (iVar5 == 0) {
          if ((((local_30 != 0) && ((*(ushort *)(iVar11 + 0x10) & 0x38) != 0)) &&
              (iVar5 = CsrBtCmCheckSavedIncomingConnectMessages
                                 (param_1,*puVar13,*(undefined4 *)(iVar11 + 8)), iVar5 == 0)) &&
             ((iVar5 = ap_is_log_enable(), iVar5 != 0 && (iVar5 = get_log_level(), 1 < iVar5)))) {
            __android_log_print(4,&DAT_002fd634,"---> %s  ignore CsrBtCmAclDetachReqSend",
                                "CsrBtCml2caConnectReqHandler");
          }
          CsrBtCml2caAutoConnectSetup(param_1,puVar12);
        }
        else {
          *(undefined4 *)(puVar12 + 2) = 0x10;
          CsrBtCmDmWriteCacheParamsReqSend
                    (1,*puVar13,*(undefined4 *)(iVar11 + 8),local_32,local_34,local_33);
        }
      }
      else {
        *(undefined4 *)(puVar12 + 2) = 0x10;
        CsrBtCmDmModeChangeReqMsgSend
                  (1,*(undefined1 *)(iVar6 + 8),0,*(undefined4 *)(puVar12 + 0x1c),
                   *(undefined4 *)(puVar12 + 0x1e));
      }
      goto LAB_001aa662;
    }
    FUN_001a9b30(*(undefined2 *)(iVar11 + 2),0,*(undefined2 *)(iVar11 + 0xc),0,0,*puVar13,
                 *(undefined4 *)(iVar11 + 8),10,0xc,*(undefined2 *)(iVar11 + 0x12));
    CsrPmemFree(*(undefined4 *)(iVar11 + 0x18));
    *(undefined4 *)(iVar11 + 0x18) = 0;
    *(undefined2 *)(iVar11 + 0x14) = 0;
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCml2caConnectReqHandler",0x29d);
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_001aa662:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
