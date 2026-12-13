// 功能：功能未能确认；可见对 CsrStateEventExceptionWithInfo 的调用。
// 名称：CsrBtGattSdpInstIterateUnregisterHandler
// 地址：0x2e44b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattSdpInstIterateUnregisterHandler(int param_1,ushort *param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  if ((*(ushort *)(param_1 + 8) < *param_2) || (param_2[1] < *(ushort *)(param_1 + 8))) {
    bVar2 = false;
  }
  else if (*(char *)(param_1 + 0x10) == '\x01') {
    bVar2 = *(int *)(param_1 + 0xc) == 0;
  }
  else if (*(char *)(param_1 + 0x10) == '\x02') {
    bVar2 = false;
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  else {
    CsrStateEventExceptionWithInfo
              ("CsrBtGattSdpInstIterateUnregisterHandler Invalid state",0x131,0,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_utils.c"
               ,0x762);
    bVar2 = false;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
