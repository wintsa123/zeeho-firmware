// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02d7e290、FUN_ram_02d7e336、FUN_ram_02d7e1f8，操作全局量 LAB_ram_02ddd4cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ddd3cc
// 地址：0x2ddd3cc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02ddd3cc(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;

  iVar7 = *(int *)(param_1 + 0xc);
  uVar5 = *(uint *)(param_1 + 8);
  iVar3 = *(int *)(iVar7 + 0xc0);
  if (iVar3 != 0) {
    iVar1 = *(int *)(param_1 + 4) + iVar3;
    *(int *)(param_1 + 4) = iVar1;
    if ((int)uVar5 <= iVar1) {
      *(uint *)(iVar7 + 0xc0) = iVar1 - uVar5;
      return 0;
    }
    uVar4 = iVar3 + *(uint *)(iVar7 + 0x60);
    *(uint *)(iVar7 + 100) = (uint)(uVar4 < *(uint *)(iVar7 + 0x60)) + *(int *)(iVar7 + 100);
    *(uint *)(iVar7 + 0x60) = uVar4;
    *(undefined4 *)(iVar7 + 0xc0) = 0;
  }
  iVar3 = *(int *)(param_1 + 4);
  uVar4 = *(int *)(iVar7 + 0xd0) + iVar3;
  if (uVar4 < uVar5) {
    *(uint *)(iVar7 + 200) = uVar5;
    *(uint *)(param_1 + 8) = uVar4;
  }
  uVar4 = *(uint *)(iVar7 + 0x60);
  uVar8 = *(int *)(param_1 + 8) - iVar3;
  iVar3 = *(int *)(iVar7 + 100);
  *(uint *)(iVar7 + 100) = ((int)uVar8 >> 0x1f) + iVar3 + (uint)(uVar8 + uVar4 < uVar8);
  *(uint *)(iVar7 + 0x60) = uVar8 + uVar4;
  uVar5 = uVar4 - *(int *)(iVar7 + 0xb8);
  uVar4 = ((iVar3 - (*(int *)(iVar7 + 0xb8) >> 0x1f)) - (uint)(uVar4 < uVar5)) * 8 |
          uVar5 * 0x20000000;
  uVar5 = uVar5 * 8;
  if ((int)uVar4 < 0) {
    uVar5 = 0;
    uVar4 = 0;
  }
  uVar9 = FUN_ram_02d10d20((int)((ulonglong)uVar5 * 90000),
                           (int)((ulonglong)uVar5 * 90000 >> 0x20) + uVar4 * 90000,
                           *(undefined4 *)(iVar7 + 0x68),0);
  FUN_ram_02d7e290(*(undefined4 *)(iVar7 + 0x24),1,uVar9);
  FUN_ram_02d7e336(*(undefined4 *)(iVar7 + 0x24),*(int *)(param_1 + 8) - *(int *)(param_1 + 4),
                   (int)(uVar8 + 0x400) / 0x800);
  iVar3 = *(int *)(param_1 + 0x14);
  do {
    iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 != 0) {
      iVar1 = 2;
      goto LAB_ram_02ddd4cc;
    }
    pcVar2 = *(code **)(iVar3 + 8);
    iVar1 = (*pcVar2)(param_1,pcVar2);
  } while (iVar1 == 1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  }
LAB_ram_02ddd4cc:
  iVar3 = *(int *)(iVar7 + 200);
  if ((iVar3 != 0) && (iVar1 != 2)) {
    iVar6 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 8) = iVar3;
    *(undefined4 *)(iVar7 + 200) = 0;
    if (iVar6 != iVar3) {
      iVar1 = 1;
    }
  }
  return iVar1;
}
