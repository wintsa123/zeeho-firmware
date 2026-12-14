// 功能：实现 CsrBtSdSearchBufferProcess：解析输入并执行相应处理流程；调用 CsrBtSdSearchValidateNormalResult、ap_is_log_enable、get_log_level、__android_log_print、CsrBtSdSearchInquiryStop，使用字符串 "rssi timeout inquiry stop"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdSearchBufferProcess
// 地址：0x191e24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchBufferProcess(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;

  iVar4 = __stack_chk_guard;
  for (piVar7 = *(int **)(param_1 + 0x14); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    if (((piVar7[6] & 0x41U) == 1) &&
       (iVar2 = CsrBtSdSearchValidateNormalResult(param_1,piVar7), iVar2 != 0)) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"rssi timeout inquiry stop");
      }
      CsrBtSdSearchInquiryStop(param_1);
      CsrBtCmDmHciQosSetupReq_struct(CSR_BT_SD_IFACEQUEUE,0);
      CsrBtCmPutMessageDownstream();
      iVar2 = __stack_chk_guard;
      if (iVar4 == __stack_chk_guard) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"BtSdUtilReadRemoteNameStart");
        }
        if (piVar7[6] << 0x13 < 0) {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            uVar1 = *(ushort *)((int)piVar7 + 0xe);
            iVar4 = __tls_get_addr(&PTR_0046c7b8);
            snprintf((char *)(iVar4 + 0x1a4),0x14,"%04X%02X%06X",(uint)uVar1,
                     (uint)*(byte *)(piVar7 + 3),piVar7[2]);
            __android_log_print(4,&DAT_002fd634,"BtCmReadRemoteNameReqSend:%s",
                                (char *)(iVar4 + 0x1a4));
          }
          CsrBtCmReadRemoteNameReqSend(CSR_BT_SD_IFACEQUEUE,piVar7[2],piVar7[3]);
          *(int **)(param_1 + 0x10) = piVar7;
          iVar4 = ap_is_log_enable();
        }
        else {
          piVar7[6] = piVar7[6] | 0x400;
          CsrBtSdGattGetNameStart(param_1,piVar7);
          *(int **)(param_1 + 0x10) = piVar7;
          iVar4 = ap_is_log_enable();
        }
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                              *(undefined1 *)(param_1 + 6),3);
        }
        *(undefined1 *)(param_1 + 6) = 3;
        if (*(int *)(param_1 + 0x7c) != 0) {
          CsrSchedTimerCancel(*(int *)(param_1 + 0x7c),0);
          *(undefined4 *)(param_1 + 0x7c) = 0;
        }
        uVar5 = CsrSchedTimerSet(*(int *)(param_1 + 0x80) * 1000,CsrBtSdUtilReadRemoteNameTimeout,0,
                                 param_1);
        iVar4 = __stack_chk_guard;
        uVar6 = piVar7[6];
        *(undefined4 *)(param_1 + 0x7c) = uVar5;
        piVar7[6] = uVar6 | 0x20;
        if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_00191f1a;
    }
  }
  if (*(char *)(param_1 + 8) == '\x01') {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->searchState state from %d to %d",
                          *(undefined1 *)(param_1 + 9),1);
    }
    *(undefined1 *)(param_1 + 9) = 1;
    iVar3 = CsrBtSdUtilCheckSearchInstConfig(param_1,0x20,1,0);
    iVar2 = __stack_chk_guard;
    if (iVar3 == 0) {
      if (iVar4 == __stack_chk_guard) {
        for (piVar7 = *(int **)(param_1 + 0x48); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          while ((char)piVar7[2] != '\x01') {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_00191c18;
          }
          CsrBtSdSearchCompleteHandler(piVar7,8,0xf);
        }
LAB_00191c18:
        if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_00191f1a;
    }
    if (*(char *)(param_1 + 6) != '\x01') {
      if (iVar4 == __stack_chk_guard) {
        CsrBtSdSearchInquiryStart(param_1);
        return;
      }
      goto LAB_00191f1a;
    }
  }
  if (iVar4 == __stack_chk_guard) {
    return;
  }
LAB_00191f1a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
