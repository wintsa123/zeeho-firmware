// 功能：实现 CsrBtSdSearchValidateResult：检查条件或比较数据并返回判断结果；调用 CsrBtSdSearchValidateImmResult、CsrBtSdSearchValidateNormalResult、CsrBtSdSearchInquiryStop、CsrBtCmDmHciQosSetupReq_struct、CsrBtCmPutMessageDownstream，使用字符串 "BtSdUtilReadRemoteNameStart"，并访问全局量 DAT_002fd634，根…
// 名称：CsrBtSdSearchValidateResult
// 地址：0x191da0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchValidateResult(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar3 = __stack_chk_guard;
  iVar2 = CsrBtSdSearchValidateImmResult();
  if (iVar2 == 0) {
    if (((*(char *)(param_1 + 9) == '\x01') &&
        (iVar2 = CsrBtSdSearchValidateNormalResult(param_1,param_2), iVar2 != 0)) &&
       (CsrBtSdSearchInquiryStop(param_1), *(char *)(param_1 + 6) == '\0')) {
      CsrBtCmDmHciQosSetupReq_struct(CSR_BT_SD_IFACEQUEUE,0);
      CsrBtCmPutMessageDownstream();
      iVar2 = __stack_chk_guard;
      if (iVar3 == __stack_chk_guard) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"BtSdUtilReadRemoteNameStart");
        }
        if ((int)(*(uint *)(param_2 + 0x18) << 0x13) < 0) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            uVar1 = *(ushort *)(param_2 + 0xe);
            iVar3 = __tls_get_addr(&PTR_0046c7b8);
            snprintf((char *)(iVar3 + 0x1a4),0x14,"%04X%02X%06X",(uint)uVar1,
                     (uint)*(byte *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
            __android_log_print(4,&DAT_002fd634,"BtCmReadRemoteNameReqSend:%s",
                                (char *)(iVar3 + 0x1a4));
          }
          CsrBtCmReadRemoteNameReqSend
                    (CSR_BT_SD_IFACEQUEUE,*(undefined4 *)(param_2 + 8),
                     *(undefined4 *)(param_2 + 0xc));
          *(int *)(param_1 + 0x10) = param_2;
          iVar3 = ap_is_log_enable();
        }
        else {
          *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x400;
          CsrBtSdGattGetNameStart(param_1,param_2);
          *(int *)(param_1 + 0x10) = param_2;
          iVar3 = ap_is_log_enable();
        }
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                              *(undefined1 *)(param_1 + 6),3);
        }
        *(undefined1 *)(param_1 + 6) = 3;
        if (*(int *)(param_1 + 0x7c) != 0) {
          CsrSchedTimerCancel(*(int *)(param_1 + 0x7c),0);
          *(undefined4 *)(param_1 + 0x7c) = 0;
        }
        uVar4 = CsrSchedTimerSet(*(int *)(param_1 + 0x80) * 1000,CsrBtSdUtilReadRemoteNameTimeout,0,
                                 param_1);
        iVar3 = __stack_chk_guard;
        uVar5 = *(uint *)(param_2 + 0x18);
        *(undefined4 *)(param_1 + 0x7c) = uVar4;
        *(uint *)(param_2 + 0x18) = uVar5 | 0x20;
        if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_00191e14;
    }
  }
  else {
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x40;
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_00191e14:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
