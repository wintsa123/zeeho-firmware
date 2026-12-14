// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1855a，操作全局量 LAB_ram_02e1abfc，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e1ab0c
// 地址：0x2e1ab0c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1ab0c(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int unaff_gp;

  pcVar12 = *(char **)(unaff_gp + 0x1ff50);
  pcVar13 = *(char **)(unaff_gp + 0x1ff54);
  piVar9 = *(int **)(unaff_gp + 0x1ff7c);
  pcVar10 = pcVar12;
  while( true ) {
    pcVar2 = pcVar10 + 1;
    if (((int)*pcVar10 - 0x30U & 0xff) < 10) break;
    pcVar10 = pcVar2;
    if (pcVar13 <= pcVar2) {
      return 0;
    }
  }
  if (pcVar10[1] != ':') {
    return 0;
  }
  if (9 < ((int)pcVar10[2] - 0x30U & 0xff)) {
    return 0;
  }
  if (9 < ((int)pcVar10[3] - 0x30U & 0xff)) {
    return 0;
  }
  if (pcVar10[4] != ':') {
    return 0;
  }
  if (9 < ((int)pcVar10[5] - 0x30U & 0xff)) {
    return 0;
  }
  if (9 < ((int)pcVar10[6] - 0x30U & 0xff)) {
    return 0;
  }
  if (pcVar10[7] != ':') {
    return 0;
  }
  uVar7 = 0;
  iVar11 = (((int)pcVar10[6] - 0x30U) + ((int)pcVar10[5] - 0x30U) * 10 +
            ((int)*pcVar10 - 0x30U) * 0xe10 +
           (((int)pcVar10[3] - 0x30U) + ((int)pcVar10[2] - 0x30U) * 10) * 0x3c) * 90000;
  pcVar10 = pcVar10 + 8;
  do {
    if ((int)pcVar13 - (int)pcVar10 < 0x801) {
      iVar3 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
      pcVar2 = pcVar12 + iVar3;
    }
    else {
      pcVar2 = pcVar10;
    }
    do {
      while( true ) {
        pcVar4 = pcVar2;
        cVar1 = *pcVar4;
        pcVar2 = pcVar4 + 1;
        if (cVar1 == '\n') goto LAB_ram_02e1abfc;
        if (cVar1 != '\r') break;
        if (*pcVar2 == '\n') goto LAB_ram_02e1abfc;
      }
    } while ((cVar1 != '\0') || (*pcVar2 != '\0'));
LAB_ram_02e1abfc:
    uVar6 = *(uint *)(unaff_gp + 0x1f880);
    iVar8 = *(int *)(unaff_gp + 0x1f884);
    uVar17 = *(uint *)(unaff_gp + 0x1f870);
    iVar16 = *(int *)(unaff_gp + 0x1f874);
    uVar14 = ((int)pcVar4 - (int)pcVar12) + uVar6;
    iVar3 = ((int)pcVar4 - (int)pcVar12 >> 0x1f) + iVar8 + (uint)(uVar14 < uVar6);
    if (((iVar16 <= iVar3) && ((iVar16 != iVar3 || (uVar17 <= uVar14)))) ||
       (uVar14 = *(uint *)(unaff_gp + 0x1f888), uVar14 < uVar7)) {
      return 1;
    }
    uVar7 = uVar7 + ((int)pcVar4 - (int)pcVar10);
    *piVar9 = iVar11;
    piVar9[1] = 0;
    piVar9[5] = (int)pcVar10;
    piVar9[4] = (int)pcVar4 - (int)pcVar10;
    while( true ) {
      if (((int)*pcVar4 - 0x30U & 0xff) < 10) break;
      iVar11 = (int)(pcVar4 + 1) - (int)pcVar12;
      uVar15 = iVar11 + uVar6;
      iVar11 = (iVar11 >> 0x1f) + iVar8 + (uint)(uVar15 < uVar6);
      if (((iVar16 <= iVar11) && ((iVar16 != iVar11 || (uVar17 <= uVar15)))) ||
         (pcVar4 = pcVar4 + 1, uVar14 < uVar7)) {
        piVar9[2] = -1;
        piVar9[3] = 0;
        return 1;
      }
    }
    iVar11 = (pcVar4[6] + -0x30 + (pcVar4[5] + -0x30) * 10 + ((int)*pcVar4 - 0x30U) * 0xe10 +
             (pcVar4[3] + -0x30 + (pcVar4[2] + -0x30) * 10) * 0x3c) * 90000;
    piVar9[2] = iVar11;
    piVar5 = *(int **)(unaff_gp + 0x1ff80);
    piVar9[3] = 0;
    piVar9 = piVar9 + 6;
    pcVar10 = pcVar4 + 8;
    if (piVar5 <= piVar9) {
      return 1;
    }
    *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
    uVar14 = ((int)pcVar10 - (int)pcVar12) + uVar6;
    *(uint *)(unaff_gp + 0x1f878) = uVar14;
    *(uint *)(unaff_gp + 0x1f87c) =
         iVar8 + ((int)pcVar10 - (int)pcVar12 >> 0x1f) + (uint)(uVar14 < uVar6);
  } while( true );
}
