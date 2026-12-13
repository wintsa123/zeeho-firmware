// 功能：功能未能确认；可见对 CsrBtLeBrowserAppUuid16ToUuid128、CsrCmnListSearch 的调用。
// 名称：CsrBtLeBrowserAppStartReadValue
// 地址：0x2c4108
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppStartReadValue(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtLeBrowserAppUuid16ToUuid128(param_2);
  uVar3 = CsrBtLeBrowserAppUuid16ToUuid128(param_3);
  iVar4 = CsrCmnListSearch(*(undefined4 *)(param_1 + 0x38),CsrBtGattAppDbFindPrimServiceByUuid,uVar2
                          );
  if (iVar4 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"LeBrowserAppStartReadValue error, service:%04X not found"
                          ,param_2);
    }
  }
  else {
    iVar4 = CsrCmnListSearch(iVar4 + 0x20,CsrBtGattAppDbFindCharacByUuid,uVar3);
    if (iVar4 != 0) {
      uVar5 = CsrBtGattReadReq_struct
                        (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x34),
                         *(undefined2 *)(iVar4 + 0x1c),0,0);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
      CsrPmemFree(uVar2);
      CsrPmemFree(uVar3);
      uVar2 = 1;
      goto LAB_002c417e;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"LeBrowserAppStartReadValue error, Charac:%04X not found",
                          param_3);
    }
  }
  CsrPmemFree(uVar2);
  CsrPmemFree(uVar3);
  uVar2 = 0;
LAB_002c417e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
