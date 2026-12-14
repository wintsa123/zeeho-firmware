// 功能：实现 CsrBtGattConnFsmPrivateCentralSetParamOk：设置、写入或发送数据；调用 attlib_connect_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmPrivateCentralSetParamOk
// 地址：0x2d77a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralSetParamOk(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  bVar3 = (*(ushort *)(param_2 + 0x18) & 0x1f) >> 2 == 3;
  if (bVar3) {
    iVar2 = *(int *)(iVar2 + 4);
  }
  if (bVar3) {
    *(ushort *)(iVar2 + 0x54) = *(ushort *)(iVar2 + 0x54) | 0x101;
  }
  attlib_connect_req(CSR_BT_GATT_IFACEQUEUE);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
