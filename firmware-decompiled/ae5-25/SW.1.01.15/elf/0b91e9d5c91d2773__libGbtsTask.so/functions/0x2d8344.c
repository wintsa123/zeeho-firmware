// 功能：功能未能确认；可见对 attlib_disconnect_req 的调用。
// 名称：CsrBtGattConnFsmBredrInitCancelConnectReq
// 地址：0x2d8344
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrInitCancelConnectReq(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = __stack_chk_guard;
  iVar4 = *(int *)(*param_1 + 0xc);
  uVar1 = *(undefined2 *)(iVar4 + 0x12);
  uVar2 = *(undefined2 *)(iVar4 + 0x14);
  *(undefined2 *)(param_2 + 0x18) = *(undefined2 *)(iVar4 + 0x10);
  *(undefined2 *)(param_2 + 0x44) = uVar1;
  *(undefined2 *)(param_2 + 0x28) = uVar2;
  attlib_disconnect_req(CSR_BT_GATT_IFACEQUEUE,uVar1,0);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
