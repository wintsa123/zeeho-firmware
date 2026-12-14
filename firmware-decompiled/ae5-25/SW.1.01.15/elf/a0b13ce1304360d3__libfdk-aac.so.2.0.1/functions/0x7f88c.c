// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4858、FUN_000a4a94，操作全局量 LAB_0007f8f8、LAB_0007f998，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007f88c
// 地址：0x7f88c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007f88c(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,int param_8,uint *param_9)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  short *psVar14;
  char *pcVar15;
  byte bVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  uint uVar20;
  int local_7c;
  uint local_58;
  int local_54 [12];

  uVar10 = (uint)*(byte *)(param_2 + 3);
  iVar6 = (uint)*(byte *)(param_1 + 2) * 0xc;
  iVar11 = iVar6 + 4 + param_1;
  local_54[0] = 0;
  local_54[1] = 0;
  local_54[2] = 0;
  if (*(char *)(param_2 + 0x14) < '\0') {
    puVar7 = (undefined4 *)(iVar6 + param_1);
    pcVar12 = (char *)(param_2 + 0x14);
    do {
      pcVar15 = pcVar12 + (-0x13 - param_2);
      puVar7 = puVar7 + 1;
      *puVar7 = 0xf6000000;
      pcVar12 = pcVar12 + 1;
    } while (*pcVar12 < '\0');
    if (uVar10 != 0) goto LAB_0007f8f8;
  }
  else {
    if (uVar10 == 0) {
      pcVar15 = (char *)0x0;
      local_7c = 0;
      goto LAB_0007f998;
    }
    pcVar15 = (char *)0x0;
LAB_0007f8f8:
    iVar6 = 0;
    do {
      if ((int)pcVar15 < 3) {
        iVar19 = *(int *)(param_3 + iVar6 * 4);
        pcVar12 = pcVar15 + param_2 + 0x14;
        iVar17 = *(int *)(param_4 + iVar6 * 4);
        piVar9 = local_54 + (int)pcVar15;
        do {
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          if ((int)cVar1 < (int)*pcVar12) {
            iVar13 = *piVar9;
            iVar3 = (cVar1 + 0x3fffffff) * 4;
            piVar5 = (int *)(iVar19 + iVar3);
            piVar4 = (int *)(iVar3 + iVar17);
            do {
              piVar5 = piVar5 + 1;
              piVar4 = piVar4 + 1;
              iVar13 = iVar13 + ((int)((ulonglong)((longlong)*piVar4 * (longlong)*piVar4) >> 0x20) +
                                 (int)((ulonglong)((longlong)*piVar5 * (longlong)*piVar5) >> 0x20)
                                >> 2);
            } while ((int *)((short)*pcVar12 * 4 + iVar19 + -4) != piVar5);
            *piVar9 = iVar13;
          }
          piVar9 = piVar9 + 1;
        } while ((char *)(param_2 + 0x17) != pcVar12);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar10);
  }
  if (2 < (int)pcVar15) {
LAB_0007fa0e:
    iVar6 = 0;
    uVar20 = (uint)*(byte *)(param_2 + 4);
    local_54[2] = 0;
    bVar16 = *(byte *)(param_1 + 2);
    uVar10 = (uint)bVar16;
    local_54[0] = 0;
    local_54[1] = 0;
    if (uVar20 != 0) {
      local_54[1] = 0;
      local_54[0] = 0;
      psVar14 = (short *)(*(int *)(param_2 + 0x10) + -2);
      uVar8 = 0;
      do {
        while( true ) {
          psVar14 = psVar14 + 1;
          sVar2 = *psVar14;
          iVar11 = uVar10 * 0xc + 4;
          iVar17 = param_1 + iVar11;
          local_54[0] = (int)((uint6)((int6)*(int *)(param_1 + iVar11) * (int6)sVar2 +
                                     (int6)local_54[0] * 0x10000) >> 0x10);
          local_54[1] = (int)((uint6)((int6)*(int *)(iVar17 + 4) * (int6)sVar2 +
                                     (int6)local_54[1] * 0x10000) >> 0x10);
          iVar6 = (int)((uint6)((int6)*(int *)(iVar17 + 8) * (int6)sVar2 + (int6)iVar6 * 0x10000) >>
                       0x10);
          if ((int)uVar8 < (int)(uint)*(byte *)(param_2 + 0xc)) break;
LAB_0007fa46:
          uVar8 = uVar8 + 1;
          if (uVar8 == uVar20) goto LAB_0007fa80;
        }
        if (uVar10 != 0) {
          uVar10 = uVar10 - 1;
          goto LAB_0007fa46;
        }
        uVar8 = uVar8 + 1;
        uVar10 = 0xf;
      } while (uVar8 != uVar20);
LAB_0007fa80:
      local_54[2] = iVar6;
    }
    uVar10 = (uint)*(byte *)(*(int *)(param_2 + 8) + param_7);
    if (uVar10 < **(byte **)(param_2 + 0x30)) {
      iVar6 = 0;
    }
    else if (uVar10 < (*(byte **)(param_2 + 0x30))[1]) {
      iVar6 = 1;
    }
    else {
      iVar6 = 2;
    }
    uVar20 = (uint)*(byte *)(param_2 + 0x21);
    iVar11 = *(int *)(param_2 + 0x28);
    iVar6 = iVar6 * uVar20;
    if (uVar20 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      iVar17 = 0;
      piVar5 = (int *)(param_8 + -4);
      pcVar15 = (char *)(uVar20 * uVar10 + *(int *)(param_2 + 0x2c));
      piVar9 = piVar5;
      do {
        iVar3 = *(int *)(param_2 + 0x24);
        pcVar12 = (char *)(iVar3 + -1);
        pcVar18 = (char *)(iVar11 + iVar6 * 3 + iVar17);
        iVar19 = (int)*pcVar15 << ((int)*(char *)(iVar3 + 3) + 0x11U & 0xff);
        piVar4 = local_54;
        do {
          cVar1 = *pcVar18;
          pcVar18 = pcVar18 + uVar20;
          pcVar12 = pcVar12 + 1;
          local_58 = (int)*pcVar12 + 1;
          iVar19 = iVar19 + ((int)((ulonglong)
                                   ((longlong)*piVar4 * (longlong)(short)((short)cVar1 << 8)) >>
                                  0x10) << (local_58 & 0xff));
          piVar4 = piVar4 + 1;
        } while ((char *)(iVar3 + 2) != pcVar12);
        iVar19 = FUN_000a4858((int)((ulonglong)((longlong)iVar19 * 0x550b) >> 0x10) << 1,6,&local_58
                             );
        (local_54 + 3)[iVar17] = local_58;
        iVar17 = iVar17 + 1;
        if ((int)uVar8 < (int)local_58) {
          uVar8 = local_58;
        }
        piVar9 = piVar9 + 1;
        *piVar9 = iVar19;
        uVar20 = (uint)*(byte *)(param_2 + 0x21);
        pcVar15 = pcVar15 + 1;
      } while (iVar17 < (int)uVar20);
      iVar6 = 0;
      piVar9 = local_54 + 3;
      if (uVar20 != 0) {
        do {
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
          uVar10 = *piVar9 - uVar8;
          iVar11 = *piVar5 >> (uVar8 - *piVar9 & 0xff);
          if (0 < (int)uVar10) {
            iVar11 = *piVar5 << (uVar10 & 0xff);
          }
          *piVar5 = iVar11;
          piVar9 = piVar9 + 1;
        } while (iVar6 < (int)(uint)*(byte *)(param_2 + 0x21));
      }
      bVar16 = *(byte *)(param_1 + 2);
    }
    *param_9 = uVar8;
    *(byte *)(param_1 + 2) = bVar16 + 1 & 0xf;
    uVar10 = *(byte *)(param_2 + 0xc) + 1;
    if (0xe < uVar10) {
      uVar10 = 0xf;
    }
    *(char *)(param_2 + 0xc) = (char)uVar10;
    return;
  }
  local_7c = local_54[(int)pcVar15];
LAB_0007f998:
  if (local_7c < 1) {
    *(undefined4 *)(iVar11 + (int)pcVar15 * 4) = 0xf6000000;
    goto joined_r0x0007f9f0;
  }
  do {
    iVar6 = FUN_000a4a94(local_7c,param_5 << 1,local_54 + 3);
    iVar6 = (int)((ulonglong)((longlong)iVar6 * 0x6054) >> 0x10) << 1;
    iVar17 = iVar6 >> (5U - local_54[3] & 0xff);
    if (0 < (int)(local_54[3] - 5U)) {
      iVar17 = iVar6 << (local_54[3] - 5U & 0xff);
    }
    if (iVar17 < -0xa000000) {
      iVar17 = -0xa000000;
    }
    *(int *)(iVar11 + (int)pcVar15 * 4) = iVar17;
joined_r0x0007f9f0:
    while( true ) {
      pcVar15 = pcVar15 + 1;
      if (pcVar15 == (char *)0x3) goto LAB_0007fa0e;
      local_7c = local_54[(int)pcVar15];
      if (0 < local_7c) break;
      *(undefined4 *)(iVar11 + (int)pcVar15 * 4) = 0xf6000000;
    }
  } while( true );
}
