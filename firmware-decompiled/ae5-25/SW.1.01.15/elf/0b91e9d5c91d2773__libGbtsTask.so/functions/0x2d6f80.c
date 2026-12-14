// 功能：实现 CsrBtGattConnFsmDisconnectReq：清理、释放相关资源或注销对象；调用 CsrCmnListSearch、attlib_disconnect_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
