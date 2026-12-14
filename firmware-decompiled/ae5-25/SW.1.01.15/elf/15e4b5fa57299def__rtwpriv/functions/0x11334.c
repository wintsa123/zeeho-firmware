// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010f70、FUN_00011004，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011334
// 地址：0x11334
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00011334(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  uVar2 = (int)param_2 >> 5;
  iVar1 = *(int *)(param_1 + 4);
  iVar9 = uVar2 + *(int *)(param_1 + 0x10);
  iVar8 = iVar9 + 1;
  for (iVar3 = *(int *)(param_1 + 8); iVar3 < iVar8; iVar3 = iVar3 << 1) {
    iVar1 = iVar1 + 1;
  }
  iVar1 = FUN_00010f70(iVar1);
  if (iVar1 != 0) {
    for (iVar3 = 0; iVar3 < (int)uVar2; iVar3 = iVar3 + 1) {
      *(undefined4 *)(iVar1 + 0x14 + iVar3 * 4) = 0;
    }
    uVar10 = param_2 & 0x1f;
    puVar5 = (uint *)(param_1 + 0x14);
    puVar4 = (uint *)(iVar1 + 0x14 + (uVar2 & ~((int)param_2 >> 0x1f)) * 4);
    iVar3 = *(int *)(param_1 + 0x10);
    puVar6 = puVar5;
    if (uVar10 == 0) {
      do {
        puVar7 = puVar6 + 1;
        *puVar4 = *puVar6;
        puVar4 = puVar4 + 1;
        puVar6 = puVar7;
      } while (puVar7 < puVar5 + iVar3);
    }
    else {
      uVar2 = 0;
      while( true ) {
        *puVar4 = uVar2 | *puVar6 << uVar10;
        uVar2 = *puVar6 >> (0x20 - uVar10 & 0xff);
        if (puVar5 + iVar3 <= puVar6 + 1) break;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar4[1] = uVar2;
      if (uVar2 != 0) {
        iVar8 = iVar9 + 2;
      }
    }
    *(int *)(iVar1 + 0x10) = iVar8 + -1;
    FUN_00011004(param_1);
  }
  return iVar1;
}
