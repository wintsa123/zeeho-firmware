// 功能：释放 property_set：遍历每个属性释放名称、字符串数组元素和值内存，最后释放条目数组与集合结构。
// 名称：pset_free_set
// 地址：0xc058817c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pset_free_set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int *piVar4;
  int iVar5;
  uint uVar6;

  if (param_1 == 0) {
    return;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  if (*piVar2 != 0) {
    do {
      piVar4 = piVar2 + 6;
      if ((char)piVar2[2] == '\0') {
        if (*(char *)((int)piVar2 + 9) != '\0') {
          iVar3 = piVar2[4];
          goto LAB_c058819c;
        }
      }
      else {
        iVar3 = piVar2[4];
        if (((*(char *)((int)piVar2 + 9) != '\0') && (iVar3 != 0)) &&
           (uVar6 = piVar2[1], uVar6 >> 2 != 0)) {
          iVar5 = 0;
          do {
            puVar1 = (undefined4 *)(iVar3 + iVar5);
            iVar5 = iVar5 + 4;
            kfree(*puVar1);
            iVar3 = piVar2[4];
          } while ((uVar6 >> 2) * 4 != iVar5);
        }
LAB_c058819c:
        kfree(iVar3);
      }
      kfree(*piVar2);
      piVar2 = piVar4;
    } while (*piVar4 != 0);
    piVar2 = *(int **)(param_1 + 0xc);
  }
  kfree(piVar2);
  kfree(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
