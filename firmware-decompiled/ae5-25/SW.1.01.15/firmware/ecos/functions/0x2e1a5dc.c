// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e1855a，操作全局量 DAT_ram_02eaad40、DAT_ram_02eaad44，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e1a5dc
// 地址：0x2e1a5dc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1a5dc(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  int *piVar13;
  char *pcVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int unaff_gp;

  pcVar12 = *(char **)(unaff_gp + 0x1ff50);
  pcVar14 = *(char **)(unaff_gp + 0x1ff54);
  piVar13 = *(int **)(unaff_gp + 0x1ff7c);
  pcVar10 = pcVar12;
  while ((iVar2 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02eaad40,3), iVar2 != 0 &&
         (iVar2 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02eaad44,2), iVar2 != 0))) {
    pcVar10 = pcVar10 + 1;
    if (pcVar14 <= pcVar10) {
      return 0;
    }
  }
  if (9 < ((int)*pcVar10 - 0x30U & 0xff)) {
    return 0;
  }
  if (9 < ((int)pcVar10[1] - 0x30U & 0xff)) {
    return 0;
  }
  if (pcVar10[2] != ':') {
    return 0;
  }
  if (9 < ((int)pcVar10[3] - 0x30U & 0xff)) {
    return 0;
  }
  if (9 < ((int)pcVar10[4] - 0x30U & 0xff)) {
    return 0;
  }
  if (pcVar10[5] != ':') {
    return 0;
  }
  if (9 < ((int)pcVar10[6] - 0x30U & 0xff)) {
    return 0;
  }
  if (9 < ((int)pcVar10[7] - 0x30U & 0xff)) {
    return 0;
  }
  if (pcVar10[8] != ':') {
    return 0;
  }
  uVar8 = 0;
  iVar2 = ((((int)pcVar10[4] - 0x30U) + ((int)pcVar10[3] - 0x30U) * 10) * 0x3c +
           (((int)pcVar10[1] - 0x30U) + ((int)*pcVar10 - 0x30U) * 10) * 0xe10 +
          ((int)pcVar10[7] - 0x30U) + ((int)pcVar10[6] - 0x30U) * 10) * 90000;
  pcVar10 = pcVar10 + 9;
  do {
    if ((int)pcVar14 - (int)pcVar10 < 0x801) {
      iVar3 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
      pcVar6 = pcVar12 + iVar3;
    }
    else {
      pcVar6 = pcVar10;
    }
    do {
      while( true ) {
        pcVar4 = pcVar6;
        cVar1 = *pcVar4;
        pcVar6 = pcVar4 + 1;
        if (cVar1 == '\n') goto LAB_ram_02e1a70a;
        if (cVar1 != '\r') break;
        if (*pcVar6 == '\n') goto LAB_ram_02e1a70a;
      }
    } while ((cVar1 != '\0') || (*pcVar6 != '\0'));
LAB_ram_02e1a70a:
    iVar9 = *(int *)(unaff_gp + 0x1f884);
    uVar7 = *(uint *)(unaff_gp + 0x1f880);
    uVar16 = *(uint *)(unaff_gp + 0x1f870);
    iVar15 = *(int *)(unaff_gp + 0x1f874);
    uVar17 = ((int)pcVar4 - (int)pcVar12) + uVar7;
    iVar3 = ((int)pcVar4 - (int)pcVar12 >> 0x1f) + iVar9 + (uint)(uVar17 < uVar7);
    if (((iVar15 <= iVar3) && ((iVar15 != iVar3 || (uVar16 <= uVar17)))) ||
       (uVar17 = *(uint *)(unaff_gp + 0x1f888), uVar17 < uVar8)) {
      return 1;
    }
    piVar13[5] = (int)pcVar10;
    uVar8 = uVar8 + ((int)pcVar4 - (int)pcVar10);
    *piVar13 = iVar2;
    piVar13[1] = 0;
    piVar13[4] = (int)pcVar4 - (int)pcVar10;
    while( true ) {
      if (((int)*pcVar4 - 0x30U & 0xff) < 10) break;
      iVar2 = (int)(pcVar4 + 1) - (int)pcVar12;
      uVar11 = iVar2 + uVar7;
      iVar2 = (iVar2 >> 0x1f) + iVar9 + (uint)(uVar11 < uVar7);
      if (((iVar15 <= iVar2) && ((iVar15 != iVar2 || (uVar16 <= uVar11)))) ||
         (pcVar4 = pcVar4 + 1, uVar17 < uVar8)) {
        piVar13[2] = -1;
        piVar13[3] = 0;
        return 1;
      }
    }
    iVar2 = (pcVar4[7] + -0x30 + (pcVar4[6] + -0x30) * 10 +
             (pcVar4[1] + -0x30 + ((int)*pcVar4 - 0x30U) * 10) * 0xe10 +
            (pcVar4[4] + -0x30 + (pcVar4[3] + -0x30) * 10) * 0x3c) * 90000;
    piVar13[2] = iVar2;
    piVar5 = *(int **)(unaff_gp + 0x1ff80);
    piVar13[3] = 0;
    piVar13 = piVar13 + 6;
    pcVar10 = pcVar4 + 9;
    if (piVar5 <= piVar13) {
      return 1;
    }
    *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
    uVar16 = ((int)pcVar10 - (int)pcVar12) + uVar7;
    *(uint *)(unaff_gp + 0x1f878) = uVar16;
    *(uint *)(unaff_gp + 0x1f87c) =
         iVar9 + ((int)pcVar10 - (int)pcVar12 >> 0x1f) + (uint)(uVar16 < uVar7);
  } while( true );
}
