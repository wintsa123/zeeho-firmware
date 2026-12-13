// 功能：功能未能确认；可见对 CsrStateEventExceptionWithInfo、CsrBtGattStartScanCentralProcedure 的调用。
// 名称：CsrBtGattStartScanProcedure
// 地址：0x2ddc44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattStartScanProcedure(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x48);
  if (iVar2 == 0) {
    CsrStateEventExceptionWithInfo
              ("CsrBtGattStartScanProcedure no scan Params",0x131,0,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
               ,0x314);
  }
  else {
    CsrBtGattStartScanCentralProcedure
              (param_1,*(undefined2 *)(iVar2 + 2),*(undefined2 *)(iVar2 + 4),0,0,param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
