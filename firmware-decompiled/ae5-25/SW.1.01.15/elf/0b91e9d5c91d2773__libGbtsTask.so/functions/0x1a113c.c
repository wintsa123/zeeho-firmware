// 功能：实现 CsrBtCmDmSmRebondNeeded：处理相关业务逻辑；调用 CsrBtBdAddrEqZero、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmSmRebondNeeded
// 地址：0x1a113c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSmRebondNeeded(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = CsrBtBdAddrEqZero(param_1 + 0xf8);
  bVar2 = false;
  if ((iVar3 != 0) && (bVar2 = false, *(char *)(param_1 + 0x106) != '\0')) {
    bVar2 = *(byte *)(param_1 + 0xf4) - 3 < 6;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
