// 功能：功能未能确认；可见对 CsrBtBdAddrEq 的调用。
// 名称：CsrBtBslFindBdAddrIndex
// 地址：0x1bb75c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslFindBdAddrIndex(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  do {
    uVar4 = uVar3 & 0xff;
    iVar2 = CsrBtBdAddrEq(param_1,param_2);
    if (iVar2 != 0) goto LAB_001bb78e;
    uVar3 = uVar3 + 1;
    param_1 = param_1 + 0x14;
  } while (uVar3 != 8);
  uVar4 = 0xff;
LAB_001bb78e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
