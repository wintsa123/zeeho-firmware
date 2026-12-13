// 功能：功能未能确认；可见对 attlib_remove_req、CsrBtGattStopAdvertiseProcedure 的调用。
// 名称：FUN_002dedf4
// 地址：0x2dedf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002dedf4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(short *)(param_2 + 0xe) != 0) {
    attlib_remove_req(CSR_BT_GATT_IFACEQUEUE,*(short *)(param_2 + 0xe),
                      *(undefined2 *)(param_2 + 0x10),0);
    return;
  }
  iVar2 = CsrBtGattStopAdvertiseProcedure(param_1,param_2,4);
  if ((iVar2 == 0) && (iVar2 = CsrBtGattStopScanProcedure(param_1,param_2,3), iVar2 == 0)) {
    if (iVar1 == __stack_chk_guard) {
      CsrBtGattUnregisterCfmHandler(param_1,param_3,1);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
