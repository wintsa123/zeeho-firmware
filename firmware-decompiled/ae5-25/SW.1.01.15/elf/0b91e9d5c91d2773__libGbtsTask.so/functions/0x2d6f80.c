// 功能：功能未能确认；可见对 CsrCmnListSearch、attlib_disconnect_req 的调用。
// 名称：CsrBtGattConnFsmDisconnectReq
// 地址：0x2d6f80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmDisconnectReq(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(*param_1 + 0x40,CsrBtGattConnInstFindConnectedCid,param_2 + 0x44);
  if (iVar2 == 0) {
    attlib_disconnect_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(param_2 + 0x44),0);
    uVar3 = 0x3fff;
  }
  else {
    uVar3 = 8;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
