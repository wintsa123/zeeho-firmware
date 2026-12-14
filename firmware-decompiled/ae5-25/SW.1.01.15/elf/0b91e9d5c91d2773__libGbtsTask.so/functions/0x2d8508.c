// 功能：实现 CsrBtGattConnFsmBredrCancelAcceptConnect：初始化、分配或创建对象并建立所需关联；调用 CsrBtGattConnFsmDisconnectInd、CsrCmnListSearch、CsrBtCml2caCancelConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattConnFsmBredrCancelAcceptConnect
// 地址：0x2d8508
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrCancelAcceptConnect(int *param_1)

{
  int iVar1;
  undefined1 local_1d;
  int local_1c;

  iVar1 = *param_1;
  local_1d = 0x14;
  local_1c = __stack_chk_guard;
  CsrBtGattConnFsmDisconnectInd();
  iVar1 = CsrCmnListSearch(iVar1 + 0x40,CsrBtGattConnInstFindFromState,&local_1d);
  if (iVar1 == 0) {
    CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_GATT_IFACEQUEUE,0,0);
    CsrBtCmPutMessageDownstream();
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
