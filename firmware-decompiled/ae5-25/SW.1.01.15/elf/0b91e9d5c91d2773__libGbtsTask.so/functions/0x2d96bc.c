// 功能：实现 CsrBtGattConnFsmPrivatePeripheralCancelReq：处理相关业务逻辑；调用 attlib_disconnect_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmPrivatePeripheralCancelReq
// 地址：0x2d96bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivatePeripheralCancelReq(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  attlib_disconnect_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(param_2 + 0x44),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
