// 功能：复制 namespaces。
// 名称：copy_namespaces
// 地址：0xc04303f0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint copy_namespaces(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;

  piVar4 = *(int **)(param_2 + 0x334);
  uVar5 = *(undefined4 *)(*(int *)(param_2 + 0x304) + 0x68);
  if ((param_1 & 0x6e020000) == 0) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    uVar3 = 0;
  }
  else {
    iVar2 = ns_capable(uVar5,0x15,param_3,0x6e020000,param_4);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    if ((~param_1 & 0x8040000) == 0) {
      return 0xffffffea;
    }
    uVar3 = create_new_namespaces(param_1,param_2,uVar5,*(undefined4 *)(param_2 + 0x32c));
    if (uVar3 < 0xfffff001) {
      *(uint *)(param_2 + 0x334) = uVar3;
      return 0;
    }
  }
  return uVar3;
}
