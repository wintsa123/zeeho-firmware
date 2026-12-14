// 功能：实现 CsrBtGattConnFsmPrivatePeripheralCancelled：处理相关业务逻辑；调用 CsrBtCmLeAdvertiseReq_struct、CsrBtCmPutMessageDownstream、FUN_002d5d20、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
