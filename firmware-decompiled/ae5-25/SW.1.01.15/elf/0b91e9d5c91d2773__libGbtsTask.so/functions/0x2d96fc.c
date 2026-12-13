// 功能：功能未能确认；可见对 CsrBtCmLeAdvertiseReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtGattConnFsmPrivatePeripheralCancelled
// 地址：0x2d96fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivatePeripheralCancelled(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  *(undefined2 *)(param_2 + 0x44) = 0;
  iVar1 = __stack_chk_guard;
  CsrBtCmLeAdvertiseReq_struct(CSR_BT_CM_IFACEQUEUE,0,0x80,0,0,0,0,0,0,0,0,0,0,0,0);
  CsrBtCmPutMessageDownstream();
  FUN_002d5d20(uVar2,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
