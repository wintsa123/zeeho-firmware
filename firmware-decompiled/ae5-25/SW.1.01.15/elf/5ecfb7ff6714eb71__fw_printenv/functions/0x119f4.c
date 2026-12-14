// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen、__errno_location、strerror、fprintf、fgets，使用字符串 "/etc/fw_env.config"，并访问全局量 LAB_00011b88，根据条件分支处理。
// 名称：FUN_000119f4
// 地址：0x119f4
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_000119f4(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  FILE *pFVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *__ptr;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  int iVar13;
  size_t __size;
  undefined *puVar14;
  stat local_a8;

  pFVar5 = fopen("/etc/fw_env.config","r");
  if (pFVar5 == (FILE *)0x0) {
    piVar8 = __errno_location();
    iVar13 = *piVar8;
LAB_00011b88:
    pFVar5 = stderr;
    pcVar6 = strerror(iVar13);
    fprintf(pFVar5,"Cannot parse config file: %s\n",pcVar6);
    return 0xffffffff;
  }
  puVar12 = &DAT_00024148;
  puVar14 = &DAT_00024158;
  iVar13 = 0;
  while (iVar13 < 2) {
    while( true ) {
      pcVar6 = fgets((char *)&local_a8,0x80,pFVar5);
      if (pcVar6 == (char *)0x0) {
        fclose(pFVar5);
        DAT_00024194 = (byte *)(iVar13 + -1);
        if (iVar13 != 0) goto LAB_00011a9e;
        piVar8 = __errno_location();
        *piVar8 = 0x16;
        iVar13 = 0x16;
        goto LAB_00011b88;
      }
      if (((char)local_a8.st_dev == '#') ||
         (iVar7 = __isoc99_sscanf(&local_a8,"%s %lx %lx %lx %lx",puVar12,puVar14,puVar12 + 0x14,
                                  puVar12 + 0x18,puVar12 + 0x1c), iVar7 < 3)) break;
      if (iVar7 == 3) {
        iVar7 = (&DAT_0002415c)[iVar13 * 9];
        (&DAT_00024160)[iVar13 * 9] = iVar7;
LAB_00011b52:
        uVar9 = FUN_000128c8((&DAT_0002415c)[iVar13 * 9] + -1 + iVar7);
        (&DAT_00024164)[iVar13 * 9] = uVar9;
      }
      else if (iVar7 == 4) {
        iVar7 = (&DAT_00024160)[iVar13 * 9];
        goto LAB_00011b52;
      }
      iVar13 = iVar13 + 1;
      puVar14 = puVar12 + 0x34;
      puVar12 = puVar12 + 0x24;
      if (1 < iVar13) goto LAB_00011a94;
    }
  }
LAB_00011a94:
  fclose(pFVar5);
  DAT_00024194 = (byte *)0x1;
LAB_00011a9e:
  iVar13 = __xstat(3,&DAT_00024148,&local_a8);
  pbVar4 = DAT_00024194;
  pFVar5 = stderr;
  if (iVar13 != 0) {
    piVar8 = __errno_location();
    pcVar6 = strerror(*piVar8);
    fprintf(pFVar5,"Cannot access MTD device %s: %s\n",&DAT_00024148,pcVar6);
    return 0xffffffff;
  }
  if (DAT_00024194 == (byte *)0x0) {
    __size = (&DAT_0002415c)[DAT_00024190 * 9];
    piVar8 = calloc(1,__size);
    if (piVar8 == (int *)0x0) goto LAB_00011dae;
    DAT_000241a4 = piVar8 + 1;
    DAT_000241a0 = pbVar4;
    DAT_0002419c = piVar8;
  }
  else {
    iVar13 = __xstat(3,&DAT_0002416c,&local_a8);
    pFVar5 = stderr;
    if (iVar13 != 0) {
      piVar8 = __errno_location();
      pcVar6 = strerror(*piVar8);
      fprintf(pFVar5,"Cannot access MTD device %s: %s\n",&DAT_0002416c,pcVar6);
      return 0xffffffff;
    }
    __size = (&DAT_0002415c)[DAT_00024190 * 9];
    piVar8 = calloc(1,__size);
    if (piVar8 == (int *)0x0) goto LAB_00011dae;
    DAT_000241a0 = (byte *)(piVar8 + 1);
    DAT_000241a4 = (int *)((int)piVar8 + 5);
    DAT_0002419c = piVar8;
  }
  piVar8 = DAT_0002419c;
  DAT_00024190 = 0;
  DAT_00024198 = DAT_0002419c;
  iVar13 = FUN_000110c8();
  if (iVar13 != 0) {
    return 0xffffffff;
  }
  if (DAT_00024194 == (byte *)0x0) {
    iVar13 = (&DAT_0002415c)[DAT_00024190 * 9] + -4;
  }
  else {
    iVar13 = (&DAT_0002415c)[DAT_00024190 * 9] + -5;
  }
  iVar13 = FUN_000123c8(0,DAT_000241a4,iVar13);
  __size = DAT_00024180;
  iVar7 = *DAT_0002419c;
  if (DAT_00024194 == (byte *)0x0) {
    if (iVar13 == iVar7) {
      return 0;
    }
    fwrite("Warning: Bad CRC, using default environment\n",1,0x2c,stderr);
    memcpy(DAT_000241a4,s_bootargs_console_ttyS0_921600_000240b4,0x4b);
    return 0;
  }
  DAT_00024190 = 1;
  bVar1 = *DAT_000241a0;
  __ptr = calloc(1,DAT_00024180);
  if (__ptr == (int *)0x0) {
LAB_00011dae:
    fprintf(stderr,"Not enough memory for environment (%ld bytes)\n",__size);
    return 0xffffffff;
  }
  DAT_00024198 = __ptr;
  iVar10 = FUN_000110c8(0);
  if (iVar10 != 0) {
    return 0xffffffff;
  }
  iVar10 = 0x24;
  cVar2 = (&DAT_00024168)[DAT_00024190 * 0x24];
  if (cVar2 == '\x03') {
    if (DAT_00024190 != 0) {
      iVar10 = 0;
    }
    if ((&DAT_00024168)[iVar10] != '\x03') goto LAB_00011cda;
LAB_00011d84:
    DAT_000241a8 = 1;
  }
  else {
    if (cVar2 == '\x04') {
      if (DAT_00024190 != 0) {
        iVar10 = 0;
      }
      if ((&DAT_00024168)[iVar10] != '\x04') goto LAB_00011cda;
    }
    else {
      if (cVar2 == '\x06') {
        if (DAT_00024190 != 0) {
          iVar10 = 0;
        }
        if ((&DAT_00024168)[iVar10] != '\x06') goto LAB_00011cda;
        goto LAB_00011d84;
      }
      if (cVar2 == '\a') {
        if (DAT_00024190 != 0) {
          iVar10 = 0;
        }
        if ((&DAT_00024168)[iVar10] != '\a') goto LAB_00011cda;
      }
      else {
        if (cVar2 != '\0') {
LAB_00011cda:
          fwrite("Incompatible flash types!\n",1,0x1a,stderr);
          return 0xffffffff;
        }
        if (DAT_00024190 != 0) {
          iVar10 = 0;
        }
        if ((&DAT_00024168)[iVar10] != '\0') goto LAB_00011cda;
      }
    }
    DAT_000241a8 = 2;
  }
  if (DAT_00024194 == (byte *)0x0) {
    iVar10 = (&DAT_0002415c)[DAT_00024190 * 9] + -4;
  }
  else {
    iVar10 = (&DAT_0002415c)[DAT_00024190 * 9] + -5;
  }
  iVar10 = FUN_000123c8(0,(int)__ptr + 5,iVar10);
  iVar11 = *__ptr;
  if (iVar10 == iVar11 || iVar13 != iVar7) {
    if (iVar13 != iVar7 && iVar10 == iVar11) goto LAB_00011d54;
    if (iVar13 == iVar7 || iVar10 == iVar11) {
      bVar3 = *(byte *)(__ptr + 1);
      if (DAT_000241a8 == 1) {
        if (((bVar1 != 1) || (DAT_000241ac != bVar3)) &&
           ((DAT_000241ac == bVar1 && bVar3 == 1 ||
            (((bVar1 != bVar3 && (bVar1 != 0xff)) && (bVar3 == 0xff)))))) goto LAB_00011d54;
      }
      else {
        if (DAT_000241a8 != 2) {
          fprintf(stderr,"Unknown flag scheme %u \n",DAT_000241a8);
          return 0xffffffff;
        }
        if ((bVar1 == 0xff && bVar3 == 0) || (bVar1 < bVar3 && (bVar3 != 0xff || bVar1 != 0))) {
LAB_00011d54:
          DAT_000241a0 = (byte *)(__ptr + 1);
          DAT_00024190 = 1;
          DAT_00024198 = __ptr;
          DAT_0002419c = __ptr;
          DAT_000241a4 = (int *)((int)__ptr + 5);
          free(piVar8);
          return 0;
        }
      }
    }
    else {
      fwrite("Warning: Bad CRC, using default environment\n",1,0x2c,stderr);
      memcpy(DAT_000241a4,s_bootargs_console_ttyS0_921600_000240b4,0x4b);
    }
  }
  DAT_00024190 = 0;
  DAT_00024198 = piVar8;
  free(__ptr);
  return 0;
}
