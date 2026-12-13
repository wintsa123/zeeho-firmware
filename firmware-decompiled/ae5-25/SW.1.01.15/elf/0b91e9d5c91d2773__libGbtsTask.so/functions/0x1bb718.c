// 功能：功能未能确认；可见对 CsrBtBdAddrEqZero 的调用。
// 名称：CsrBtBslFindEmptyIndex
// 地址：0x1bb718
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslFindEmptyIndex(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  do {
    uVar4 = uVar3 & 0xff;
    iVar2 = CsrBtBdAddrEqZero(param_1);
    if (iVar2 != 0) goto LAB_001bb740;
    uVar3 = uVar3 + 1;
    param_1 = param_1 + 0x14;
  } while (uVar3 != 8);
  uVar4 = 0xff;
LAB_001bb740:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
