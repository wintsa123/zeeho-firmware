// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000113d6、FUN_00010f70，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011414
// 地址：0x11414
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00011414(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar13;
  uint *puVar12;
  int *piVar14;

  iVar1 = FUN_000113d6();
  if (iVar1 == 0) {
    iVar1 = FUN_00010f70();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 1;
    }
  }
  else {
    iVar6 = param_1;
    if (iVar1 < 0) {
      iVar6 = param_2;
      param_2 = param_1;
    }
    iVar2 = FUN_00010f70(*(undefined4 *)(iVar6 + 4));
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xc) = (uint)(iVar1 < 0);
      iVar11 = *(int *)(iVar6 + 0x10);
      iVar1 = *(int *)(param_2 + 0x10);
      uVar5 = 0;
      puVar3 = (uint *)(iVar6 + 0x14U);
      puVar12 = (uint *)(param_2 + 0x14);
      piVar14 = (int *)(iVar2 + 0x14);
      do {
        puVar13 = puVar12 + 1;
        uVar10 = *puVar12;
        puVar4 = puVar3 + 1;
        uVar9 = *puVar3;
        uVar7 = uVar9 - uVar10;
        piVar8 = piVar14 + 1;
        *piVar14 = uVar7 - uVar5;
        uVar5 = -(uint)(uVar7 < uVar5) - (uint)(uVar9 < uVar10) & 1;
        puVar3 = puVar4;
        puVar12 = puVar13;
        piVar14 = piVar8;
      } while (puVar13 < (uint *)(param_2 + 0x14) + iVar1);
      for (; puVar4 < (uint *)(iVar6 + 0x14U) + iVar11; puVar4 = puVar4 + 1) {
        uVar7 = *puVar4;
        *piVar8 = uVar7 - uVar5;
        uVar5 = -(uint)(uVar7 < uVar5) & 1;
        piVar8 = piVar8 + 1;
      }
      while (piVar8 = piVar8 + -1, *piVar8 == 0) {
        iVar11 = iVar11 + -1;
      }
      *(int *)(iVar2 + 0x10) = iVar11;
    }
  }
  return;
}
