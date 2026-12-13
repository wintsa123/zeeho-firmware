// 功能：功能未能确认；可见对 CsrBtSdUtilDLAddDevicePropertiesType、CsrBtSdSendSynchronizeCfm 的调用。
// 名称：CsrBtSdScReadDeviceRecordCfmHandler
// 地址：0x18e458
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdScReadDeviceRecordCfmHandler(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = 0;
  iVar3 = *param_1;
  uVar2 = 0;
  if (*(int *)(iVar3 + 8) != 0) {
    do {
      while( true ) {
        if (*(int *)(iVar3 + 0x14) != 0) break;
        CsrBtSdUtilDLAddDevicePropertiesType(param_1,*(int *)(iVar3 + 0xc) + iVar4);
        uVar2 = uVar2 + 1;
        iVar4 = iVar4 + 0x54;
        if (*(uint *)(iVar3 + 8) <= uVar2) goto LAB_0018e4ac;
      }
      CsrBtSdUtilDLAddDevicePropertiesType
                (param_1,*(int *)(iVar3 + 0xc) + iVar4,*(int *)(iVar3 + 0x14) + uVar2 * 8);
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 0x54;
    } while (uVar2 < *(uint *)(iVar3 + 8));
  }
LAB_0018e4ac:
  if (*(char *)((int)param_1 + 6) == '\f') {
    if ((char)param_1[2] == '\x02') {
      CsrBtSdSendSynchronizeCfm(param_1,*(undefined4 *)(iVar3 + 4));
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)((int)param_1 + 6),0);
    }
    *(undefined1 *)((int)param_1 + 6) = 0;
  }
  CsrBtSdUtilGo2Idle(param_1);
  CsrPmemFree(*(undefined4 *)(iVar3 + 0xc));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar3 + 0x14));
  return;
}
