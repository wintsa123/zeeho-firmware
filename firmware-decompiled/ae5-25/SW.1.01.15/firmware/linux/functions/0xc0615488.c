// 功能：功能未能确认；可见对 printk、HintPreloadData 的调用。
// 名称：acc_open
// 地址：0xc0615488
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 acc_open(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  printk(&DAT_c07786a4);
  piVar5 = (int *)(_DAT_c084a940 + 0x688);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar4 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = 1;
  iVar2 = _DAT_c084a940;
  if (iVar4 == 0) {
    *(byte *)(_DAT_c084a940 + 0x78) = *(byte *)(_DAT_c084a940 + 0x78) & 0xfd;
    *(int *)(param_2 + 0x78) = iVar2;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffff0;
  }
  return uVar3;
}
