// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02d7e290、FUN_ram_02d7e336、FUN_ram_02d7e1f8，操作全局量 LAB_ram_02de4e6e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de4d40
// 地址：0x2de4d40
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de4d40(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;

  iVar9 = *(int *)(param_1 + 0xc);
  uVar7 = *(uint *)(param_1 + 8);
  iVar3 = *(int *)(iVar9 + 0x7c);
  if (iVar3 != 0) {
    iVar1 = *(int *)(param_1 + 4) + iVar3;
    *(int *)(param_1 + 4) = iVar1;
    if ((int)uVar7 <= iVar1) {
      *(uint *)(iVar9 + 0x7c) = iVar1 - uVar7;
      return 0;
    }
    uVar4 = iVar3 + *(uint *)(iVar9 + 0xa8);
    *(uint *)(iVar9 + 0xac) = (uint)(uVar4 < *(uint *)(iVar9 + 0xa8)) + *(int *)(iVar9 + 0xac);
    *(uint *)(iVar9 + 0xa8) = uVar4;
    *(undefined4 *)(iVar9 + 0x7c) = 0;
  }
  uVar6 = *(uint *)(iVar9 + 0xac);
  uVar11 = *(uint *)(iVar9 + 0x9c);
  uVar5 = *(uint *)(iVar9 + 0x6c);
  uVar4 = *(uint *)(iVar9 + 0xa8);
  uVar13 = *(uint *)(iVar9 + 0x98);
  iVar3 = *(int *)(param_1 + 4);
  if ((uVar11 <= uVar6) && ((uVar11 != uVar6 || (uVar13 <= uVar4)))) {
    uVar5 = uVar7 - iVar3;
    *(uint *)(iVar9 + 0xa8) = uVar4 + uVar5;
    *(uint *)(iVar9 + 0xac) = uVar6 + ((int)uVar5 >> 0x1f) + (uint)(uVar4 + uVar5 < uVar5);
    *(uint *)(param_1 + 4) = uVar7;
    return 0;
  }
  uVar10 = uVar5 >> 2;
  uVar12 = (uVar10 + uVar4 < uVar10) + uVar6;
  if ((uVar11 < uVar12) || ((uVar12 == uVar11 && (uVar13 < uVar10 + uVar4)))) {
    uVar10 = uVar13 - uVar4;
  }
  if (uVar10 + iVar3 < uVar7) {
    *(uint *)(iVar9 + 0x80) = uVar7;
    *(uint *)(param_1 + 8) = uVar10 + iVar3;
  }
  uVar7 = *(int *)(param_1 + 8) - iVar3;
  *(uint *)(iVar9 + 0xa8) = uVar7 + uVar4;
  *(uint *)(iVar9 + 0xac) = ((int)uVar7 >> 0x1f) + uVar6 + (uint)(uVar7 + uVar4 < uVar7);
  if ((int)uVar6 < 0) {
    uVar4 = 0;
    uVar6 = 0;
  }
  uVar14 = FUN_ram_02d10d20((int)((ulonglong)uVar4 * 90000),
                            (int)((ulonglong)uVar4 * 90000 >> 0x20) + uVar6 * 90000,uVar5,0);
  FUN_ram_02d7e290(*(undefined4 *)(iVar9 + 0x24),1,uVar14);
  FUN_ram_02d7e336(*(undefined4 *)(iVar9 + 0x24),*(int *)(param_1 + 8) - *(int *)(param_1 + 4),
                   (int)(uVar7 + 0x400) / 0x800);
  iVar3 = *(int *)(param_1 + 0x14);
  do {
    iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 != 0) {
      iVar1 = 2;
      goto LAB_ram_02de4e6e;
    }
    pcVar2 = *(code **)(iVar3 + 8);
    iVar1 = (*pcVar2)(param_1,pcVar2);
  } while (iVar1 == 1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  }
LAB_ram_02de4e6e:
  iVar3 = *(int *)(iVar9 + 0x80);
  if ((iVar3 != 0) && (iVar1 != 2)) {
    iVar8 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 8) = iVar3;
    *(undefined4 *)(iVar9 + 0x80) = 0;
    if (iVar8 != iVar3) {
      iVar1 = 1;
    }
  }
  return iVar1;
}
