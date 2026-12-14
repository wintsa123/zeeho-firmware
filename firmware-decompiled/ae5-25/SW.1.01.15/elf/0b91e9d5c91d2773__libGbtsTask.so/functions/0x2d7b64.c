// 功能：实现 CsrBtGattConnFsmPrivateCentralReconnect：处理相关业务逻辑；调用 CsrBtCmLeScanReq_struct、CsrBtCmPutMessageDownstream、FUN_002d5b8c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmPrivateCentralReconnect
// 地址：0x2d7b64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralReconnect(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  CsrBtCmLeScanReq_struct(CSR_BT_CM_IFACEQUEUE,0,0x80,0,0,0,0,0,0,0);
  CsrBtCmPutMessageDownstream();
  uVar2 = *param_1;
  *(undefined2 *)(param_2 + 0x44) = 0;
  FUN_002d5b8c(uVar2,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
