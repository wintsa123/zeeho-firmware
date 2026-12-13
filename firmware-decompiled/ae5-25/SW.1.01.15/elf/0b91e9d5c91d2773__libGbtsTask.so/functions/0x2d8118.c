// 功能：功能未能确认；可见对 attlib_connect_req 的调用。
// 名称：CsrBtGattConnFsmBredrAttConnectReq
// 地址：0x2d8118
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrAttConnectReq(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  attlib_connect_req(CSR_BT_GATT_IFACEQUEUE,param_2 + 0xc,(*(ushort *)(param_2 + 0x18) & 0x1f) >> 2,
                     (uint)*(ushort *)(param_2 + 0x18),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
