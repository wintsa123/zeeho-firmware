// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e38ede、FUN_ram_02d1adb8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dc8294
// 地址：0x2dc8294
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc8294(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  int unaff_gp;

  iVar15 = *(int *)(unaff_gp + -0x1e1a8);
  if (((*(int *)(iVar15 + (*(byte *)(iVar15 + 0x7d) + 0x1c) * 4) != 0) && (param_1 != param_2)) &&
     (param_3 != param_4)) {
    if (param_5 == 0) {
      uVar1 = *(ushort *)(iVar15 + 0x78);
      uVar2 = *(ushort *)(iVar15 + 0x7a);
    }
    else {
      uVar1 = *(ushort *)(iVar15 + 0x4c);
      uVar2 = *(ushort *)(iVar15 + 0x4e);
    }
    *(uint *)(unaff_gp + 0x1d670) = (uVar1 & 0xf) << 4 | uVar2 & 0xf;
    *(uint *)(unaff_gp + 0x1d674) = uVar2 >> 4 & 0xf | uVar1 & 0xf0;
    *(uint *)(unaff_gp + 0x1d67c) = uVar1 >> 8 & 0xf0 | (uint)uVar2 << 0xc;
    uVar8 = (uint)*(ushort *)(iVar15 + 0x38);
    uVar8 = param_2 * ((int)param_2 < (int)uVar8) | uVar8 * ((int)uVar8 <= (int)param_2);
    uVar9 = (uint)*(ushort *)(iVar15 + 0x3c);
    *(uint *)(unaff_gp + 0x1d678) = uVar2 >> 8 & 0xf | uVar1 >> 4 & 0xf0;
    if (uVar8 < param_1) {
      uVar8 = 0;
    }
    else {
      uVar8 = (uVar8 - param_1) + 1;
    }
    iVar4 = param_1 + *(int *)(unaff_gp + -0x1fd78) * param_3;
    uVar13 = *(int *)(unaff_gp + -0xa7c) + iVar4;
    uVar16 = 4 - (uVar13 & 3);
    if (uVar16 < uVar8) {
      uVar11 = uVar8 - uVar16 & 3;
      uVar6 = uVar8 - uVar16 >> 2;
    }
    else {
      uVar6 = 0;
      uVar11 = 0;
    }
    iVar7 = uVar6 * 4;
    iVar17 = unaff_gp + 0x1d670;
    iVar10 = (*(int *)(unaff_gp + -0x1fd78) - uVar8) + uVar16 + uVar11 + iVar7;
    pbVar14 = (byte *)(uVar13 + uVar16);
    puVar5 = (uint *)(iVar4 + uVar16 + *(int *)(iVar15 + (*(byte *)(iVar15 + 0x7d) + 0x1c) * 4));
    for (; puVar12 = (uint *)((int)puVar5 - uVar16),
        param_3 <= (param_4 * ((int)param_4 < (int)uVar9) | uVar9 * ((int)uVar9 <= (int)param_4));
        param_3 = param_3 + 1 & 0xffff) {
      pbVar18 = pbVar14 + -uVar16;
      do {
        bVar3 = *pbVar18;
        pbVar18 = pbVar18 + 1;
        *(char *)puVar12 = (char)*(undefined4 *)(iVar17 + (uint)bVar3 * 4);
        puVar12 = (uint *)((int)puVar12 + 1);
      } while (puVar12 != puVar5);
      pbVar19 = pbVar14 + iVar7;
      puVar12 = puVar5;
      for (pbVar18 = pbVar14; pbVar18 != pbVar19; pbVar18 = pbVar18 + 4) {
        *puVar12 = *(int *)(iVar17 + (uint)pbVar18[2] * 4) << 0x10 |
                   *(int *)(iVar17 + (uint)pbVar18[1] * 4) << 8 |
                   *(uint *)(iVar17 + (uint)*pbVar18 * 4) |
                   *(int *)(iVar17 + (uint)pbVar18[3] * 4) << 0x18;
        puVar12 = puVar12 + 1;
      }
      for (puVar12 = puVar5 + uVar6; puVar12 != (uint *)((int)puVar5 + iVar7 + uVar11);
          puVar12 = (uint *)((int)puVar12 + 1)) {
        bVar3 = *pbVar19;
        pbVar19 = pbVar19 + 1;
        *(char *)puVar12 = (char)*(undefined4 *)(iVar17 + (uint)bVar3 * 4);
      }
      pbVar14 = pbVar14 + iVar10;
      puVar5 = (uint *)((int)puVar5 + iVar10);
    }
    FUN_ram_02e38ede(*(undefined4 *)(unaff_gp + -0xab4),
                     *(undefined1 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7d),0,0);
    FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8));
  }
  return;
}
