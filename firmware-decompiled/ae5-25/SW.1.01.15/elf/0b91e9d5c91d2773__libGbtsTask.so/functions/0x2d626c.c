// 功能：功能未能确认；可见对 CsrBtCmLeAdvertiseReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：FUN_002d626c
// 地址：0x2d626c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d626c(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmLeAdvertiseReq_struct(CSR_BT_CM_IFACEQUEUE,0,0x81,0,0,0,0,0,0,0,param_2,0,0,0,0);
  CsrBtCmPutMessageDownstream();
  attlib_connect_req(CSR_BT_GATT_IFACEQUEUE,param_1 + 0xc,(*(ushort *)(param_1 + 0x18) & 0x1f) >> 2,
                     (uint)*(ushort *)(param_1 + 0x18),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
