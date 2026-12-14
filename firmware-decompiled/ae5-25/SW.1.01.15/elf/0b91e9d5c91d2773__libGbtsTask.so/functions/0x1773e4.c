// 功能：实现 CsrBtHfActivateStateCmConnectAcceptCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtHfGetNumberOfRecordsInUse、ap_is_log_enable、get_log_level、__android_log_print、ap_get_dual_mode，使用字符串 "null"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHfActivateStateCmConnectAcceptCfmHandler
// 地址：0x1773e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivateStateCmConnectAcceptCfmHandler(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;

  local_25 = 0;
  local_24 = __stack_chk_guard;
  local_26 = 0;
  iVar7 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  uVar3 = CsrBtHfGetNumberOfRecordsInUse(param_1,&local_26,&local_25);
  iVar8 = *(int *)(param_1 + 0x10);
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,0x3135b8);
  }
  iVar4 = ap_get_dual_mode();
  puVar9 = (undefined4 *)(iVar8 + 4);
  if ((iVar4 == 0) && (iVar4 = has_other_connection(puVar9), iVar4 != 0)) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,0x3135d4);
    }
  }
  else {
    iVar4 = CsrBtBdAddrEqZero(puVar9);
    if (iVar4 == 0) {
      ap_send_hf_connecting(puVar9);
    }
    if (uVar3 < *(byte *)(param_1 + 0x44)) {
      uVar5 = *puVar9;
      uVar6 = *(undefined4 *)(iVar8 + 8);
      *(undefined4 *)(iVar7 + 0x14) = uVar5;
      *(undefined4 *)(iVar7 + 0x18) = uVar6;
      *(undefined4 *)(param_1 + 0x2c) = uVar5;
      *(undefined4 *)(param_1 + 0x30) = uVar6;
      if (*(int *)(iVar8 + 0x14) == 0xc0000) {
        uVar1 = *(undefined2 *)(iVar8 + 0x12);
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar8 + 0xc);
        *(undefined2 *)(*(int *)(iVar7 + 0x84) + 0x10) = uVar1;
        *(undefined1 *)(iVar7 + 0x76) = 0;
        *(undefined1 *)(iVar7 + 0xe) = 0;
        *(undefined1 *)(iVar7 + 0xc6) = 1;
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,0x313604);
        }
        if (*(char *)(iVar7 + 0xf) == '\x01') {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            if (puVar9 == (undefined4 *)0x0) {
              iVar4 = __tls_get_addr(&PTR_0046c7b8);
              builtin_strncpy((char *)(iVar4 + 0x168),"null",4);
              *(undefined1 *)(iVar4 + 0x16c) = 0;
            }
            else {
              uVar2 = *(ushort *)(iVar8 + 10);
              iVar4 = __tls_get_addr(&PTR_0046c7b8);
              snprintf((char *)(iVar4 + 0x168),0x14,"%04X%02X%06X",(uint)uVar2,
                       (uint)*(byte *)(iVar8 + 8),*(uint *)(iVar8 + 4));
            }
            iVar4 = __tls_get_addr(&PTR_0046c7b8);
            __android_log_print(4,&DAT_002fd634,0x313618,iVar4 + 0x168);
          }
          *(undefined1 *)(iVar7 + 4) = 4;
          *(undefined4 *)(iVar7 + 0x20) = 0;
          startSdcFeatureSearch(param_1,0);
        }
        else {
          *(undefined1 *)(iVar7 + 0xa7) = 1;
          CsrBtCmScoAcceptConnectReq_struct
                    (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar7 + 8),*(undefined2 *)(iVar7 + 0xa8),
                     *(undefined4 *)(iVar7 + 0xac),*(undefined4 *)(iVar7 + 0xb0),
                     *(undefined2 *)(iVar7 + 0xb4),*(undefined2 *)(iVar7 + 0xb6),
                     *(undefined1 *)(iVar7 + 0xb8));
          CsrBtCmPutMessageDownstream();
          CsrBtHfSendHfServiceConnectInd(param_1,0,0x10);
          *(undefined1 *)(iVar7 + 4) = 2;
        }
        CsrBtHfCancelAcceptCheck(param_1);
      }
      else {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,0x313630,*(undefined2 *)(iVar8 + 0x14));
        }
        if (*(short *)(iVar8 + 0x14) != 6) {
          CsrBtHfAllowConnectCheck(param_1);
        }
      }
      goto LAB_0017748c;
    }
    if (*(int *)(iVar8 + 0x14) != 0xc0000) goto LAB_0017748c;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,0x3136a4,*(undefined1 *)(param_1 + 0x44),uVar3);
    }
  }
  uVar5 = *(undefined4 *)(iVar8 + 0xc);
  *(undefined4 *)(iVar7 + 8) = uVar5;
  CsrBtCmDisconnectReq_struct(uVar5,0);
  CsrBtCmPutMessageDownstream();
LAB_0017748c:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
