// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011190、FUN_410111f0、FUN_4100fb9c，使用字符串 "/etc/suid-debug"，并访问全局量 DAT_41028da4，根据条件分支处理。
// 名称：FUN_4100fbdc
// 地址：0x4100fbdc
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100fbdc(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  char cVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  char cVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  int *piVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;

  if ((__libc_enable_secure != 0) && (uVar4 = FUN_41011190("/etc/suid-debug",0), uVar4 < 0xfffff001)
     ) {
    DAT_41028da4 = 2;
  }
LAB_4100fc02:
  while( true ) {
    iVar20 = __libc_enable_secure;
    do {
      piVar2 = param_1;
      if (piVar2 == (int *)0x0) {
        return;
      }
      param_1 = piVar2 + 1;
      pcVar15 = (char *)*piVar2;
      if (pcVar15 == (char *)0x0) {
        return;
      }
      cVar5 = *pcVar15;
      if (cVar5 == '=' || cVar5 == '\0') {
        pcVar16 = (char *)0x0;
        cVar10 = cVar5;
      }
      else {
        pcVar3 = pcVar15;
        do {
          pcVar16 = pcVar3 + (1 - (int)pcVar15);
          pcVar3 = pcVar3 + 1;
          cVar10 = *pcVar3;
        } while (cVar10 != '\0' && cVar10 != '=');
      }
    } while (cVar10 == '\0');
    pcVar16 = pcVar16 + 1;
    pcVar3 = "GLIBC_TUNABLES";
    cVar10 = 'G';
    pcVar6 = pcVar15;
    cVar9 = cVar5;
    while( true ) {
      pcVar6 = pcVar6 + 1;
      if (cVar9 == '\0' || cVar9 != cVar10) goto LAB_4100fc72;
      pcVar3 = pcVar3 + 1;
      cVar10 = *pcVar3;
      if (cVar10 == '\0') break;
      cVar9 = *pcVar6;
    }
    if (*pcVar6 != '=') goto LAB_4100fc72;
    pcVar3 = pcVar15;
    iVar21 = 1;
    iVar20 = 0;
    while (iVar12 = iVar21, cVar5 != '\0') {
      pcVar3 = pcVar3 + 1;
      iVar21 = iVar12 + 1;
      iVar20 = iVar12;
      cVar5 = *pcVar3;
    }
    iVar21 = FUN_410111f0();
    if (iVar21 != -1) break;
LAB_4100fec8:
    *piVar2 = 0;
  }
  pcVar3 = pcVar15 + iVar20;
  pcVar6 = (char *)(iVar21 + iVar20);
  if (iVar20 != 0) {
    do {
      pcVar3 = pcVar3 + -1;
      pcVar6 = pcVar6 + -1;
      *pcVar6 = *pcVar3;
    } while (pcVar3 != pcVar15);
  }
  if (iVar21 == 0) goto LAB_4100fec8;
  cVar5 = pcVar16[iVar21];
  pcVar3 = pcVar16 + iVar21;
  if (cVar5 == '\0') goto LAB_4100fd78;
LAB_4100fd4e:
  cVar10 = cVar5;
  if (cVar5 == '=' || cVar5 == ':') {
    pcVar7 = (char *)0x0;
  }
  else {
    pcVar6 = pcVar3;
    do {
      pcVar7 = pcVar6 + (1 - (int)pcVar3);
      if (cVar10 == '\0') goto LAB_4100fd78;
      pcVar6 = pcVar6 + 1;
      cVar10 = *pcVar6;
    } while (cVar10 != '=' && cVar10 != ':');
  }
  if (cVar10 == '\0') goto LAB_4100fd78;
  pcVar7 = pcVar7 + 1;
  if (cVar10 != ':') {
    cVar10 = pcVar3[(int)pcVar7];
    pcVar7 = pcVar3 + (int)pcVar7;
    pcVar6 = (char *)0x0;
    if (cVar10 != '\0' && cVar10 != ':') {
      pcVar11 = pcVar7;
      do {
        pcVar6 = pcVar11 + (1 - (int)pcVar7);
        pcVar11 = pcVar11 + 1;
        cVar10 = *pcVar11;
      } while (cVar10 != ':' && cVar10 != '\0');
    }
    iVar20 = 0;
    puVar19 = &DAT_41028ad8;
    while( true ) {
      pcVar11 = (char *)*puVar19;
      cVar9 = *pcVar11;
      pcVar17 = pcVar7;
      if (cVar9 == '\0') break;
      pcVar8 = pcVar3;
      cVar14 = cVar5;
      while (cVar14 != '\0' && cVar9 == cVar14) {
        pcVar11 = pcVar11 + 1;
        cVar9 = *pcVar11;
        if (cVar9 == '\0') {
          cVar9 = pcVar8[1];
          goto LAB_4100fe14;
        }
        pcVar8 = pcVar8 + 1;
        cVar14 = *pcVar8;
      }
LAB_4100fdf0:
      iVar20 = iVar20 + 1;
      puVar19 = puVar19 + 0xe;
      if (iVar20 == 0x14) goto code_r0x4100fdfe;
    }
    cVar9 = cVar5;
LAB_4100fe14:
    if (cVar9 != '=') goto LAB_4100fdf0;
    if (__libc_enable_secure == 0) {
      pcVar3 = pcVar7 + (int)pcVar6;
      goto LAB_4100fe38;
    }
    iVar12 = (&DAT_41028b04)[iVar20 * 0xe];
    if (iVar12 != 0) {
      pcVar3 = pcVar7 + (int)pcVar6;
      goto LAB_4100fe34;
    }
    if (cVar10 == '\0') {
      *pcVar3 = '\0';
      goto LAB_4100fd78;
    }
    pcVar11 = pcVar7 + (int)(pcVar6 + 1);
    cVar5 = pcVar7[(int)(pcVar6 + 1)];
    pcVar6 = pcVar3;
    while (cVar5 != '\0') {
      *pcVar6 = cVar5;
      pcVar11 = pcVar11 + 1;
      pcVar6 = pcVar6 + 1;
      cVar5 = *pcVar11;
    }
    *pcVar6 = '\0';
    pcVar6 = (char *)0x0;
    iVar12 = (&DAT_41028b04)[iVar20 * 0xe];
    pcVar17 = pcVar3;
LAB_4100fe34:
    if (iVar12 != 2) goto LAB_4100fe04;
LAB_4100fe38:
    (pcVar15 + (int)pcVar16 + ((int)pcVar7 - (int)(pcVar16 + iVar21)))[(int)pcVar6] = '\0';
    FUN_4100fb9c(&DAT_41028ad8 + iVar20 * 0xe);
    goto LAB_4100fe04;
  }
  pcVar3 = pcVar3 + (int)pcVar7;
  goto LAB_4100fe0e;
LAB_4100fc72:
  iVar21 = 0;
  puVar19 = &DAT_41028ad8;
LAB_4100fc82:
  if ((*(char *)(puVar19 + 10) == '\0') && (pcVar3 = (char *)puVar19[0xc], pcVar3 != (char *)0x0)) {
    cVar5 = *pcVar3;
    if (cVar5 == '\0') {
      pcVar6 = pcVar15;
    }
    else {
      pcVar11 = pcVar15;
      pcVar7 = pcVar3;
      cVar10 = cVar5;
      do {
        pcVar6 = pcVar11 + 1;
        if (*pcVar11 != cVar10 || *pcVar11 == '\0') goto LAB_4100fcb8;
        pcVar7 = pcVar7 + 1;
        cVar10 = *pcVar7;
        pcVar11 = pcVar6;
      } while (cVar10 != '\0');
    }
    if (*pcVar6 != '=') goto LAB_4100fcb8;
    if (iVar20 != 0) {
      iVar12 = puVar19[0xb];
      if (iVar12 == 0) {
        pcVar6 = (char *)*piVar2;
        param_1 = piVar2;
        piVar18 = piVar2;
        if (pcVar6 != (char *)0x0) {
          do {
            if (cVar5 != '\0') {
              pcVar11 = pcVar6;
              pcVar7 = pcVar3;
              do {
                pcVar6 = pcVar11 + 1;
                if (cVar5 != *pcVar11 || *pcVar11 == '\0') goto LAB_4100fe8a;
                pcVar7 = pcVar7 + 1;
                cVar5 = *pcVar7;
                pcVar11 = pcVar6;
              } while (cVar5 != '\0');
            }
            if (*pcVar6 == '=') {
              piVar13 = piVar18;
              do {
                piVar1 = piVar13 + 1;
                *piVar13 = *piVar1;
                piVar13 = piVar13 + 1;
              } while (*piVar1 != 0);
              pcVar6 = (char *)*piVar18;
            }
            else {
LAB_4100fe8a:
              pcVar6 = (char *)piVar18[1];
              piVar18 = piVar18 + 1;
            }
            if (pcVar6 == (char *)0x0) goto LAB_4100feae;
            cVar5 = *pcVar3;
          } while( true );
        }
        goto LAB_4100fcb8;
      }
      goto LAB_4100fce0;
    }
    goto LAB_4100fce4;
  }
  goto LAB_4100fcb8;
LAB_4100feae:
  iVar12 = puVar19[0xb];
LAB_4100fce0:
  if (iVar12 == 2) {
LAB_4100fce4:
    FUN_4100fb9c(&DAT_41028ad8 + iVar21 * 0xe,pcVar15 + (int)pcVar16);
    goto LAB_4100fc02;
  }
LAB_4100fcb8:
  iVar21 = iVar21 + 1;
  puVar19 = puVar19 + 0xe;
  if (iVar21 == 0x14) goto LAB_4100fc02;
  goto LAB_4100fc82;
code_r0x4100fdfe:
  pcVar3 = pcVar7 + (int)pcVar6;
LAB_4100fe04:
  if (*pcVar3 == '\0') goto LAB_4100fd78;
  pcVar3 = pcVar17 + (int)(pcVar6 + 1);
LAB_4100fe0e:
  cVar5 = *pcVar3;
  goto LAB_4100fd4e;
LAB_4100fd78:
  *piVar2 = iVar21;
  goto LAB_4100fc02;
}
