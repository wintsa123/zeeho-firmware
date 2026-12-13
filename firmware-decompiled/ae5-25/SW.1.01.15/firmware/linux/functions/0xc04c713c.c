// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：pde_put
// 地址：0xc04c713c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pde_put(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = param_1 + 0x10;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  disableIRQinterrupts();
  ida_remove(0xc0844ba8,*param_1 + 0x10000000);
  if ((*(ushort *)(param_1 + 1) & 0xf000) == 0xa000) {
    kfree(param_1[0xf]);
  }
  kfree(param_1);
  return;
}
