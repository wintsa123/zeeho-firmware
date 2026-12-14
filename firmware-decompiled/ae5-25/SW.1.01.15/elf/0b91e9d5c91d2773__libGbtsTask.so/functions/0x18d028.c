// 功能：实现 CsrBtSdCancelReadAvailableServicesReqAllState：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtSdSdpQueueHandler、CsrBtSdSendCancelReadAvailableServicesCfm，使用字符串 "BtSdCancelReadAvailableServicesReqAllState"，并访问全局量 DAT_002fd634，根据条件分…
// 名称：CsrBtSdCancelReadAvailableServicesReqAllState
// 地址：0x18d028
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdCancelReadAvailableServicesReqAllState(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtSdCancelReadAvailableServicesReqAllState");
  }
  iVar2 = CsrBtSdSdpQueueHandler(param_1,5,*(undefined2 *)(iVar3 + 2),0);
  if (iVar2 == 0) {
    if ((((char)param_1[2] == '\x02') && (*(short *)(iVar3 + 2) == (short)param_1[1])) &&
       ((short)param_1[0x25] == 5)) {
      CsrBtSdSendCancelReadAvailableServicesCfm();
      if (*(char *)((int)param_1 + 6) == '\x06') {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                              *(undefined1 *)((int)param_1 + 6),7);
        }
        iVar2 = __stack_chk_guard;
        *(undefined1 *)((int)param_1 + 6) = 7;
        if (iVar1 == iVar2) {
          CsrBtUtilSdcSearchCancel(param_1,param_1[0x24]);
          return;
        }
        goto LAB_0018d122;
      }
      CsrBtCmCancelReadRemoteNameReqSend
                (CSR_BT_SD_IFACEQUEUE,*(undefined4 *)(param_1[4] + 8),
                 *(undefined4 *)(param_1[4] + 0xc));
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                            *(undefined1 *)((int)param_1 + 6),5);
      }
      *(undefined1 *)((int)param_1 + 6) = 5;
    }
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtSdSendCancelReadAvailableServicesCfm(*(undefined2 *)(iVar3 + 2));
    return;
  }
LAB_0018d122:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
