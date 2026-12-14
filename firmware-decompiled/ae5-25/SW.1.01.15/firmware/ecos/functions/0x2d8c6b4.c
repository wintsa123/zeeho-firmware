// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9bb18、FUN_ram_02d9bb3c、FUN_ram_02d9bb84、FUN_ram_02d9bbba、FUN_ram_02d9bbda，使用字符串 "Feed QT Successed !! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8c6b4
// 地址：0x2d8c6b4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8c6b4(int *param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int unaff_gp;
  undefined1 local_34;

  iVar19 = param_1[1];
  iVar6 = param_1[2];
  iVar14 = param_1[4];
  uVar11 = (uint)*(byte *)(iVar14 + 0x2d31e);
  bVar2 = *(byte *)(iVar14 + 0x2d31f);
  uVar7 = (uint)*(byte *)(iVar14 + 0x2d320);
  do {
    if ((int)(uint)bVar2 <= (int)uVar11) {
      param_1[1] = iVar19;
      *(undefined4 *)(iVar14 + 8) = *(undefined4 *)(iVar14 + 0x2d344);
      return 1;
    }
    iVar12 = uVar11 - iVar19;
    for (; uVar11 = iVar12 + iVar19, (int)uVar7 < 3; uVar7 = uVar7 + 1) {
      if (iVar6 <= iVar19) {
        *(char *)(iVar14 + 0x2d320) = (char)uVar7;
        local_34 = (undefined1)uVar11;
        *(undefined1 *)(iVar14 + 0x2d31e) = local_34;
        return 0;
      }
      puVar1 = (undefined1 *)(*param_1 + iVar19);
      iVar19 = iVar19 + 1;
      *(undefined1 *)(unaff_gp + -0x1e038 + uVar7) = *puVar1;
    }
    pbVar9 = (byte *)(iVar14 + 0x2d330);
    pbVar13 = (byte *)(unaff_gp + 0x1c9c0 + (uint)*pbVar9 * 3);
    *pbVar13 = *(byte *)(iVar14 + 0x2d331) & 0x7f | *(char *)(unaff_gp + -0x1e038) << 7;
    bVar3 = *(byte *)(unaff_gp + -0x1e036);
    bVar4 = *(byte *)(unaff_gp + -0x1e037);
    pbVar13[2] = bVar3;
    pbVar13[1] = bVar4;
    bVar10 = *pbVar9 + 1;
    if ((char)bVar10 < '\0') {
      bVar10 = 0;
    }
    *pbVar9 = bVar10;
    bVar10 = bVar4 & 0x7f;
    *(byte *)(iVar14 + 0x2d331) = *(byte *)(iVar14 + 0x2d331) ^ 1;
    piVar15 = *(int **)(iVar14 + 0x2d348);
    *(byte *)(unaff_gp + -0x1e037) = bVar10;
    uVar5 = (undefined1)(bVar3 & 0x7f);
    *(undefined1 *)(unaff_gp + -0x1e036) = uVar5;
    if (((bVar4 | bVar3) & 0x7f) != 0) {
      iVar16 = *piVar15;
      piVar15[iVar16 * 6 + 2] = 0;
      piVar15[iVar16 * 6 + 3] = 0;
      piVar18 = piVar15 + iVar16 * 6 + 1;
      piVar15[iVar16 * 6 + 4] = 0;
      piVar15[iVar16 * 6 + 5] = 0;
      piVar15[iVar16 * 6 + 6] = 0;
      *(byte *)(piVar15 + iVar16 * 6 + 1) = bVar10;
      *(undefined1 *)((int)piVar15 + iVar16 * 0x18 + 5) = uVar5;
      iVar17 = (int)(short)(bVar3 & 0x7f | (ushort)bVar10 << 8);
      iVar12 = FUN_ram_02d9bb18(piVar18);
      if (iVar12 == 1) {
        piVar15[iVar16 * 6 + 2] = iVar17;
      }
      iVar12 = FUN_ram_02d9bb3c(piVar18);
      if (iVar12 == 1) {
        piVar15[iVar16 * 6 + 3] = iVar17;
      }
      iVar12 = FUN_ram_02d9bb84(piVar18);
      if (iVar12 == 1) {
        piVar15[iVar16 * 6 + 4] = iVar17;
      }
      iVar12 = FUN_ram_02d9bbba(piVar18);
      if (iVar12 == 1) {
        piVar15[iVar16 * 6 + 5] = iVar17;
      }
      iVar12 = FUN_ram_02d9bbda(piVar18);
      if (iVar12 == 1) {
        piVar15[iVar16 * 6 + 6] = iVar17;
      }
      *piVar15 = *piVar15 + 1;
      iVar12 = FUN_ram_02d9bc16(piVar18);
      if (iVar12 == 1) {
        *(char *)(piVar15 + 0x601) = (char)piVar15[0x601] + '\x01';
      }
      if (1 < *(byte *)(piVar15 + 0x601)) {
        iVar12 = FUN_ram_02d9c0ba(iVar14);
        if (iVar12 == 1) {
          pcVar8 = "Feed QT Successed !!\n";
        }
        else {
          pcVar8 = "Feed QT Failed !!\n";
        }
        FUN_ram_02e6869e(pcVar8);
        FUN_ram_02d9c0a0(iVar14);
        *piVar15 = 0;
        *(undefined1 *)(piVar15 + 0x601) = 0;
      }
    }
    uVar7 = 0;
  } while( true );
}
