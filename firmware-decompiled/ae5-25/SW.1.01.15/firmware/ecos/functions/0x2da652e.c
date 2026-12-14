// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_9c00a380，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02da652e
// 地址：0x2da652e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02da652e(int param_1)

{
  ushort uVar1;
  int iVar2;
  int in_a4;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_gp;

  iVar2 = *(int *)(*(int *)(unaff_gp + -0x1a24 + param_1 * 4) + 0x1d4);
  uVar1 = *(ushort *)(iVar2 + 0x2d9dc);
  uVar9 = (uint)*(byte *)(unaff_gp + 0xff4) << 0x15;
  piVar5 = (int *)(iVar2 + 0x2d9e0);
  for (iVar10 = 0; iVar10 < (int)(uint)uVar1; iVar10 = iVar10 + 1) {
    iVar8 = *piVar5;
    iVar6 = piVar5[0x15];
    iVar3 = piVar5[0x3f];
    iVar7 = iVar8 + 0x20;
    if (param_1 == 0) {
      *(uint *)(&DAT_ram_9c00a380 + iVar7 * 4) = piVar5[0x2a] & 0x3ffffU;
      uVar4 = uVar9 | iVar3 << 0x1c;
    }
    else {
      *(uint *)(&DAT_ram_9c00a380 + iVar7 * 4) = piVar5[0x2a] & 0x3ffffU | 0x100000;
      uVar4 = uVar9 | 0x100000 | iVar3 << 0x1c;
    }
    *(uint *)(&DAT_ram_9c00a380 + (iVar6 + 0x20) * 4) = uVar4;
    if (in_a4 == 0) {
      iVar8 = iVar8 * 4;
      *(uint *)(iVar8 + -0x63ff5c00) = *(int *)(iVar8 + -0x63ff5c00) << 0x18 | 0x5400000;
      iVar6 = iVar6 * 4;
      *(uint *)(iVar6 + -0x63ff5c00) = *(int *)(iVar6 + -0x63ff5c00) << 0x18 | 0x5400000;
    }
    piVar5 = piVar5 + 1;
  }
  uVar9 = *(uint *)(iVar2 + 0x2dbd8) & 0x3ffff;
  if (param_1 != 0) {
    uVar9 = uVar9 | 0x100000;
  }
  *(uint *)(&DAT_ram_9c00a380 + (*(int *)(iVar2 + 0x2dbdc) + 0x20) * 4) = uVar9;
  uVar9 = *(uint *)(iVar2 + 0x2dbe0) & 0x3ffff;
  if (param_1 != 0) {
    uVar9 = uVar9 | 0x100000;
  }
  *(uint *)(&DAT_ram_9c00a380 + (*(int *)(iVar2 + 0x2dbe4) + 0x20) * 4) = uVar9;
  uVar9 = *(uint *)(iVar2 + 0x2fc20) & 0x3ffff;
  if (param_1 != 0) {
    uVar9 = uVar9 | 0x100000;
  }
  *(uint *)(&DAT_ram_9c00a380 + (*(int *)(iVar2 + 0x2fc24) + 0x20) * 4) = uVar9;
  iVar8 = unaff_gp + 0x1d0a8;
  iVar6 = *(int *)(iVar8 + param_1 * 0x18 + 0x10);
  iVar7 = unaff_gp + 0x1ccb8;
  iVar10 = (uint)*(byte *)(unaff_gp + -0x1dfc0 + param_1) * 4;
  iVar3 = unaff_gp + 0x1cf58;
  if (param_1 == 0) {
    *(undefined4 *)(iVar10 + -0x63ff5bf0) = *(undefined4 *)(iVar7 + iVar6 * 4);
    uVar9 = *(uint *)(iVar3 + iVar6 * 4);
  }
  else {
    iVar6 = iVar6 + param_1 * 0x2a;
    *(uint *)(iVar10 + -0x63ff5bf0) = *(uint *)(iVar7 + iVar6 * 4) | 0x100000;
    uVar9 = *(uint *)(iVar3 + iVar6 * 4) | 0x100000;
  }
  *(uint *)(iVar10 + -0x63ff5bec) = uVar9;
  iVar6 = *(int *)(iVar8 + param_1 * 0x18);
  if (param_1 == 0) {
    *(undefined4 *)(iVar10 + -0x63ff5c00) = *(undefined4 *)(iVar7 + iVar6 * 4);
    uVar9 = *(uint *)(iVar3 + iVar6 * 4);
  }
  else {
    iVar6 = iVar6 + param_1 * 0x2a;
    *(uint *)(iVar10 + -0x63ff5c00) = *(uint *)(iVar7 + iVar6 * 4) | 0x100000;
    uVar9 = *(uint *)(iVar3 + iVar6 * 4) | 0x100000;
  }
  *(uint *)(iVar10 + -0x63ff5bfc) = uVar9;
  iVar8 = *(int *)(iVar8 + param_1 * 0x18 + 8);
  if (param_1 == 0) {
    *(undefined4 *)(iVar10 + -0x63ff5bf8) = *(undefined4 *)(iVar7 + iVar8 * 4);
    *(undefined4 *)(iVar10 + -0x63ff5bf4) = *(undefined4 *)(iVar3 + iVar8 * 4);
  }
  else {
    iVar8 = iVar8 + param_1 * 0x2a;
    *(uint *)(iVar10 + -0x63ff5bf8) = *(uint *)(iVar7 + iVar8 * 4) | 0x100000;
    *(uint *)(iVar10 + -0x63ff5bf4) = *(uint *)(iVar3 + iVar8 * 4) | 0x100000;
  }
  _DAT_ram_9c00df68 = *(uint *)(iVar2 + 0x2dbe8) >> 0x10 & 7;
  _DAT_ram_9c00df64 = *(uint *)(iVar2 + 0x2dbe8) & 0xffff;
  return;
}
