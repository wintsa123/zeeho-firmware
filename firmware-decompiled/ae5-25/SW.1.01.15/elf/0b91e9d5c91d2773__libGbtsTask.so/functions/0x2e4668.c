// 功能：实现 CsrBtGattConnInstCentralFindAddressOwner：查询、读取或获取所需数据；调用 CsrBtBdAddrEqZero、tbdaddr_eq、CsrCmnListSearch、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnInstCentralFindAddressOwner
// 地址：0x2e4668
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnInstCentralFindAddressOwner(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtBdAddrEqZero(param_2 + 0x10);
  if ((iVar2 == 0) || (*(char *)(param_2 + 0xc) != '\0')) {
    iVar2 = tbdaddr_eq(param_2 + 0xc,param_3);
    bVar3 = false;
    if (iVar2 != 0) {
      bVar3 = true;
    }
  }
  else {
    iVar2 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,param_2 + 0x24);
    bVar3 = false;
    if (iVar2 != 0) {
      iVar2 = CsrCmnListSearch(iVar2 + 0x2c,CsrBtGattWhiteListFindAddr,param_3);
      bVar3 = iVar2 != 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
