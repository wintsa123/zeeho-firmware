// 功能：统计并限额挂载数量：param_2 为空时校验现有挂载计数总和不超过 100000；否则统计待挂载树节点数，检查是否超出上限（含溢出保护），成功把节点数累加到命名空间计数，超限返回 -ENOSPC
// 名称：count_mounts
// 地址：0xc04a69c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 count_mounts(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;

  if (param_2 == 0) {
    uVar3 = *(uint *)(param_1 + 0x40);
    uVar6 = *(uint *)(param_1 + 0x44);
    uVar1 = uVar3;
    if (uVar3 < uVar6) {
      uVar1 = uVar6;
    }
    if (100000 < uVar6 + uVar3 || uVar6 + uVar3 < uVar1) {
      return 0xffffffe4;
    }
  }
  else {
    uVar6 = 0;
    iVar4 = param_2;
    do {
      uVar6 = uVar6 + 1;
      piVar2 = *(int **)(iVar4 + 0x2c);
      if (piVar2 == (int *)(iVar4 + 0x2c)) {
        do {
          if (param_2 == iVar4) goto LAB_c04a6a02;
          piVar2 = *(int **)(iVar4 + 0x34);
          iVar4 = *(int *)(iVar4 + 8);
        } while (piVar2 == (int *)(iVar4 + 0x2c));
      }
      iVar4 = (int)piVar2 + -0x34;
    } while (iVar4 != 0);
LAB_c04a6a02:
    uVar1 = *(uint *)(param_1 + 0x40);
    uVar5 = *(uint *)(param_1 + 0x44);
    uVar3 = uVar1 + uVar5;
    if (uVar1 < uVar5) {
      uVar1 = uVar5;
    }
    bVar8 = 99999 < uVar3;
    bVar7 = uVar3 == 100000;
    if (uVar3 < 0x186a1) {
      bVar8 = uVar3 <= uVar1;
      bVar7 = uVar1 == uVar3;
    }
    if ((bVar8 && !bVar7) || (100000 - uVar3 < uVar6)) {
      return 0xffffffe4;
    }
    uVar6 = uVar6 + uVar5;
  }
  *(uint *)(param_1 + 0x44) = uVar6;
  return 0;
}
