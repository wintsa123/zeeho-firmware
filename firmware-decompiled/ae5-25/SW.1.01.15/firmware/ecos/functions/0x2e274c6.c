// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e26466、FUN_ram_02d19c30，操作全局量 LAB_ram_02e2752c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e274c6
// 地址：0x2e274c6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e274c6(void)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  char *pcVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int unaff_gp;

  pcVar5 = *(char **)(unaff_gp + 0x7b0);
  if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
    return;
  }
  uVar3 = *(ushort *)(pcVar5 + 2);
  uVar13 = 0;
  do {
    while( true ) {
      while( true ) {
        if ((int)(uint)uVar3 <= (int)uVar13) {
          return;
        }
        iVar11 = *(int *)(unaff_gp + 0x7b0) + uVar13;
        if (*(char *)(iVar11 + 4) != 'M') {
          return;
        }
        cVar1 = *(char *)(iVar11 + 5);
        if (cVar1 != 'E') break;
        uVar13 = (uint)uVar3;
      }
      if (cVar1 != 'G') break;
      FUN_ram_02e26466(1,*(undefined1 *)(iVar11 + 6),*(undefined1 *)(iVar11 + 7));
LAB_ram_02e2752c:
      uVar13 = uVar13 + 4;
    }
    if (cVar1 == 'D') {
      FUN_ram_02d19c30((uint)CONCAT11(*(undefined1 *)(iVar11 + 6),*(undefined1 *)(iVar11 + 7)) *
                       1000);
      goto LAB_ram_02e2752c;
    }
    if (cVar1 == 'S') {
      iVar14 = 0x2712;
      while ((pcVar6 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa48), iVar7 = (*pcVar6)(pcVar6),
             iVar7 != 0 && (iVar14 = iVar14 + -1, iVar14 != 0))) {
        FUN_ram_02d19c30(100);
      }
      iVar14 = 0x2712;
      while ((pcVar6 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa50), iVar7 = (*pcVar6)(pcVar6),
             iVar7 != 0 && (iVar14 = iVar14 + -1, iVar14 != 0))) {
        FUN_ram_02d19c30(100);
      }
      uVar13 = uVar13 + 5;
      pcVar6 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x980);
      (*pcVar6)(*(undefined1 *)(iVar11 + 6),*(undefined1 *)(iVar11 + 7),*(undefined1 *)(iVar11 + 8),
                pcVar6);
    }
    else {
      if (cVar1 != 'L') {
        return;
      }
      uVar4 = CONCAT11(*(undefined1 *)(iVar11 + 6),*(undefined1 *)(iVar11 + 7));
      uVar15 = (uint)uVar4;
      iVar14 = 0x2712;
      while ((pcVar6 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa48), iVar7 = (*pcVar6)(pcVar6),
             iVar7 != 0 && (iVar14 = iVar14 + -1, iVar14 != 0))) {
        FUN_ram_02d19c30(100);
      }
      pbVar12 = (byte *)(iVar11 + 9);
      pcVar6 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x988);
      (*pcVar6)(*(undefined1 *)(iVar11 + 8),uVar4,pcVar6);
      for (iVar11 = 0; iVar11 < (int)uVar15; iVar11 = iVar11 + 4) {
        uVar10 = 0;
        if (iVar11 + 3 < (int)uVar15) {
          uVar10 = (uint)pbVar12[3] << 0x18;
        }
        uVar9 = 0;
        if (iVar11 + 2 < (int)uVar15) {
          uVar9 = (uint)pbVar12[2] << 0x10;
        }
        uVar8 = 0;
        if (iVar11 + 1 < (int)uVar15) {
          uVar8 = (uint)pbVar12[1] << 8;
        }
        bVar2 = *pbVar12;
        iVar14 = 0x2712;
        while ((pcVar6 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa50), iVar7 = (*pcVar6)(pcVar6),
               iVar7 != 0 && (iVar14 = iVar14 + -1, iVar14 != 0))) {
          FUN_ram_02d19c30(100);
        }
        pbVar12 = pbVar12 + 4;
        pcVar6 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x990);
        (*pcVar6)(uVar9 | uVar10 | bVar2 | uVar8,pcVar6);
      }
      uVar13 = uVar13 + uVar15 + 5;
    }
  } while( true );
}
