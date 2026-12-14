// 功能：实现 CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsmBdaddr：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsmBdaddr
// 地址：0x1ac634
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsmBdaddr(int param_1,undefined4 *param_2)

{
  int iVar1;
  bool bVar2;
  short local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14;

  iVar1 = *(int *)(param_1 + 0xc);
  uStack_1c = param_2[1];
  uStack_18 = param_2[2];
  local_14 = __stack_chk_guard;
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else if (*(int *)(iVar1 + 0x10) == 0) {
    local_20 = (short)*param_2;
    bVar2 = false;
    if (*(short *)(iVar1 + 10) == local_20) {
      iVar1 = CsrBtBdAddrEq(iVar1 + 0x38,&uStack_1c);
      bVar2 = iVar1 != 0;
    }
  }
  else {
    bVar2 = false;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
