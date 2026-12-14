// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_00072fa8、LZCOUNT，操作全局量 LAB_00071f78，根据条件分支处理，包含循环遍历。
// 名称：FUN_00071e0c
// 地址：0x71e0c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00071e0c(int *param_1,int param_2,int param_3,int param_4,char param_5,int param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  undefined4 *puVar16;
  uint *puVar17;
  uint local_ec [50];

  FUN_000a8b30(local_ec + 1,0xc0);
  if (param_1 == (int *)0x0 || (param_7 == (int *)0x0 || param_4 == 0)) {
    return 0x80;
  }
  if ((((param_2 < 0) || (*param_1 < param_2)) || (iVar8 = param_1[3], iVar8 < -1)) ||
     (iVar4 = param_1[4], param_3 < iVar4)) {
    return 0x800002;
  }
  iVar1 = param_1[6];
  iVar6 = param_1[2];
  iVar2 = param_1[5];
  *param_7 = -1;
  if (param_6 < 1) {
    iVar13 = param_2;
  }
  else {
    iVar13 = (param_6 - param_2) + param_1[1];
    if (iVar13 < param_2) {
      iVar13 = param_2;
    }
  }
  if (param_2 == 0) {
    if (iVar6 < 1) {
      return 0;
    }
    iVar8 = iVar6;
  }
  else {
    pcVar15 = (char *)(iVar1 + iVar6);
    piVar11 = (int *)(param_4 + -4);
    pcVar7 = pcVar15;
    puVar16 = (undefined4 *)(iVar2 + iVar6 * 4);
    do {
      piVar11 = piVar11 + 1;
      uVar3 = FUN_00072fa8(*piVar11 + (iVar8 + 1) * 8,1,3,local_ec,(iVar4 - iVar8) + -1);
      *puVar16 = uVar3;
      pcVar14 = pcVar7 + 1;
      *pcVar7 = (char)local_ec[0] + param_5 * '\x02';
      pcVar7 = pcVar14;
      puVar16 = puVar16 + 1;
    } while ((int)pcVar14 - (int)pcVar15 < param_2);
    iVar8 = param_2 + iVar6;
    if (param_2 + iVar6 < 1) goto LAB_00071f78;
  }
  puVar5 = local_ec;
  iVar4 = -0x1f;
  pcVar15 = (char *)(iVar1 + -1);
  pcVar14 = pcVar15 + iVar8;
  pcVar7 = pcVar15;
  do {
    pcVar7 = pcVar7 + 1;
    if (iVar4 < *pcVar7) {
      iVar4 = (int)*pcVar7;
    }
  } while (pcVar7 != pcVar14);
  piVar11 = (int *)(iVar2 + -4);
  puVar12 = puVar5;
  do {
    pcVar15 = pcVar15 + 1;
    piVar11 = piVar11 + 1;
    uVar9 = iVar4 - *pcVar15;
    if (0x1e < (int)uVar9) {
      uVar9 = 0x1f;
    }
    puVar12 = puVar12 + 1;
    *puVar12 = *piVar11 >> (uVar9 & 0xff);
  } while (pcVar15 != pcVar14);
  puVar17 = puVar5 + iVar8;
  uVar9 = 0;
  puVar12 = puVar5;
  do {
    puVar12 = puVar12 + 1;
    uVar10 = *puVar12;
    if ((int)uVar10 < 0) {
      uVar10 = -uVar10;
    }
    uVar9 = uVar9 | uVar10;
  } while (puVar12 != puVar17);
  do {
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar5 << (LZCOUNT(uVar9) - 1U & ~((int)(LZCOUNT(uVar9) - 1U) >> 0x1f) & 0xff);
  } while (puVar5 != puVar17);
LAB_00071f78:
  if (iVar13 < param_2 * 2) {
    iVar4 = 0;
    puVar5 = local_ec + (iVar13 - param_2) + iVar6;
    iVar8 = iVar13;
    while( true ) {
      iVar1 = iVar13;
      if (iVar1 + -1 == iVar8) {
        iVar4 = (iVar4 - ((int)local_ec[(iVar8 - param_2) + 1] >> (uint)*(byte *)(param_1 + 7))) +
                ((int)*puVar5 >> (uint)*(byte *)(param_1 + 7));
      }
      else if (iVar6 < 1) {
        iVar4 = 0;
      }
      else {
        puVar12 = puVar5 + -iVar6;
        iVar4 = 0;
        do {
          puVar12 = puVar12 + 1;
          iVar4 = iVar4 + ((int)*puVar12 >> (uint)*(byte *)(param_1 + 7));
        } while (puVar5 != puVar12);
      }
      if (iVar4 < (int)puVar5[1] / 9 + ((int)puVar5[1] >> 0x1f)) break;
      puVar5 = puVar5 + 1;
      if (iVar1 + 1 == param_2 * 2) {
        return 0;
      }
      iVar13 = iVar1 + 1;
      iVar8 = iVar1;
    }
    *param_7 = iVar1;
  }
  return 0;
}
