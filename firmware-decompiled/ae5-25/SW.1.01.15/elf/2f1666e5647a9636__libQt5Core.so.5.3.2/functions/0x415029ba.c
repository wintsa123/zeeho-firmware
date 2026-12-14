// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41502866、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415029ba
// 地址：0x415029ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415029ba(void *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;

  uVar4 = (int)param_2 >> 5;
  iVar1 = *(int *)((int)param_1 + 4);
  iVar10 = *(int *)((int)param_1 + 0x10) + uVar4;
  iVar9 = iVar10 + 1;
  for (iVar6 = *(int *)((int)param_1 + 8); iVar6 < iVar9; iVar6 = iVar6 << 1) {
    iVar1 = iVar1 + 1;
  }
  iVar1 = FUN_41502866(iVar1);
  puVar3 = (undefined4 *)(iVar1 + 0x10);
  for (iVar6 = 0; iVar6 < (int)uVar4; iVar6 = iVar6 + 1) {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  }
  uVar12 = param_2 & 0x1f;
  puVar7 = (uint *)((int)param_1 + 0x14);
  puVar5 = (uint *)(iVar1 + 0x14 + (uVar4 & ~((int)param_2 >> 0x1f)) * 4);
  puVar2 = puVar7 + *(int *)((int)param_1 + 0x10);
  if (uVar12 == 0) {
    puVar5 = puVar5 + -1;
    do {
      puVar11 = puVar7 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar7;
      puVar7 = puVar11;
    } while (puVar11 < puVar2);
  }
  else {
    uVar4 = 0;
    puVar11 = puVar5;
    do {
      *puVar11 = *puVar7 << uVar12 | uVar4;
      puVar8 = puVar7 + 1;
      uVar4 = *puVar7 >> (0x20 - uVar12 & 0xff);
      puVar7 = puVar8;
      puVar11 = puVar11 + 1;
    } while (puVar8 < puVar2);
    iVar6 = ((int)puVar2 + (-0x15 - (int)param_1) & 0xfffffffcU) + 4;
    if (puVar2 < (uint *)((int)param_1 + 0x15)) {
      iVar6 = 4;
    }
    *(uint *)((int)puVar5 + iVar6) = uVar4;
    if (uVar4 != 0) {
      iVar9 = iVar10 + 2;
    }
  }
  *(int *)(iVar1 + 0x10) = iVar9 + -1;
  free(param_1);
  return iVar1;
}
