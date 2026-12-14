// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0xfffffffb。
// 名称：FUN_00045d34
// 地址：0x45d34
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00045d34(uint *param_1,int param_2,byte *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  uVar10 = *param_1;
  uVar9 = param_1[2];
  for (uVar5 = uVar10; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)(uVar9 + 0x18) = 0xffffffff;
    *(uint *)(uVar9 + 0x10) = *(uint *)(uVar9 + 0x10) & 0xfffffffb;
    uVar9 = uVar9 + 0x1c;
  }
  if (param_2 == 0) {
    param_1[1] = 0;
    return;
  }
  uVar9 = 0;
  puVar8 = (undefined4 *)param_1[3];
  uVar11 = 0;
  iVar1 = 0;
  uVar5 = 0;
  do {
    if (uVar5 == 0) {
      uVar9 = (uint)*param_3;
      uVar3 = 0x40;
      param_3 = param_3 + 1;
      uVar5 = 0x80;
    }
    else {
      uVar3 = (int)uVar5 >> 1;
    }
    if ((uVar5 & uVar9) != 0) {
      iVar6 = iVar1 * 0x1c + param_1[2];
      if (((*(uint *)(iVar6 + 0x10) & 4) == 0) &&
         (*(uint *)(iVar6 + 0x10) = *(uint *)(iVar6 + 0x10) | 4, uVar11 < uVar10)) {
        puVar8[uVar11] = iVar6;
        uVar11 = uVar11 + 1;
      }
    }
    iVar1 = iVar1 + 1;
    uVar5 = uVar3;
  } while (iVar1 != param_2);
  param_1[1] = uVar11;
  if (1 < (int)uVar11) {
    iVar1 = 0;
    do {
      puVar8 = puVar8 + 1;
      piVar4 = (int *)*puVar8;
      iVar7 = *piVar4;
      iVar6 = iVar1;
      puVar2 = puVar8;
      do {
        if (*(int *)puVar2[-1] < iVar7) break;
        *puVar2 = (int *)puVar2[-1];
        bVar12 = iVar6 != 0;
        puVar2 = puVar2 + -1;
        *puVar2 = piVar4;
        iVar6 = iVar6 + -1;
      } while (bVar12);
      iVar1 = iVar1 + 1;
    } while (uVar11 - 1 != iVar1);
  }
  return;
}
