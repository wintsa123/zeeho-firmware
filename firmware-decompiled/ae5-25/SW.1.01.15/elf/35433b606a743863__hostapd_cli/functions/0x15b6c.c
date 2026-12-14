// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 read、perror、FUN_00015918、printf、FUN_00015a94，使用字符串 "read"，并访问全局量 DAT_0002a178，按多分支选择处理路径。
// 名称：FUN_00015b6c
// 地址：0x15b6c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_00015b6c(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  ssize_t sVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  size_t sVar13;
  int *__base;
  size_t sVar14;
  char *__format;
  byte *pbVar15;
  int *piVar16;
  size_t sVar17;
  uint uVar18;
  size_t sVar19;
  undefined4 *puVar20;
  size_t sVar21;
  size_t sVar22;
  size_t __n;
  byte local_2c [8];

  sVar9 = read(param_1,local_2c,1);
  iVar10 = DAT_0002a178;
  if (sVar9 < 0) {
    perror("read");
LAB_00015b84:
    uVar18 = 0x13c;
  }
  else {
    if (sVar9 == 0) goto LAB_00015b84;
    uVar18 = (uint)local_2c[0];
    if (DAT_0002a178 < 0) {
LAB_00015bc6:
      if (DAT_0002a178 == 1) {
        if ((DAT_0002a368 != '[') && (DAT_0002a368 != 'O')) {
          FUN_00015918();
          iVar10 = 1;
LAB_00015be6:
          printf("\rESC buffer \'%s\' c=\'%c\' [%d]\n",&DAT_0002a368,local_2c[0],iVar10);
          FUN_00015a94();
          DAT_0002a178 = -1;
        }
        goto LAB_00015ba2;
      }
      if (DAT_0002a178 < 2) {
        if (uVar18 < 0x1c) {
          if (uVar18 != 0) {
            switch(uVar18) {
            case 1:
              uVar18 = 0x11e;
              break;
            case 2:
              uVar18 = 0x11f;
              break;
            case 4:
              uVar18 = 0x120;
              break;
            case 5:
              uVar18 = 0x121;
              break;
            case 6:
              uVar18 = 0x122;
              break;
            case 7:
              uVar18 = 0x123;
              break;
            case 8:
              uVar18 = 0x124;
              break;
            case 9:
              uVar18 = 0x101;
              break;
            case 10:
              uVar18 = 0x125;
              break;
            case 0xb:
              uVar18 = 0x126;
              break;
            case 0xc:
              uVar18 = 0x127;
              break;
            case 0xd:
              uVar18 = 0x106;
              break;
            case 0xe:
              uVar18 = 0x128;
              break;
            case 0xf:
              uVar18 = 0x129;
              break;
            case 0x10:
              uVar18 = 0x12a;
              break;
            case 0x12:
              uVar18 = 299;
              break;
            case 0x14:
              uVar18 = 300;
              break;
            case 0x15:
              uVar18 = 0x12d;
              break;
            case 0x16:
              uVar18 = 0x12e;
              break;
            case 0x17:
              uVar18 = 0x12f;
              break;
            case 0x1b:
              DAT_0002a178 = 0;
              goto LAB_00015ba2;
            }
          }
        }
        else if (uVar18 == 0x7f) {
          uVar18 = 0x107;
        }
        goto switchD_00015d78_caseD_3;
      }
      if ((uVar18 - 0x30 < 10) || (uVar18 == 0x3b)) goto LAB_00015ba2;
      if ((uVar18 != 0x7e) && (0x19 < uVar18 - 0x41)) {
        FUN_00015918();
        iVar10 = 2;
        goto LAB_00015be6;
      }
      DAT_0002a178 = -1;
      pbVar15 = (byte *)&DAT_0002a368;
      uVar8 = 0;
      do {
        uVar18 = uVar8;
        bVar1 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        uVar8 = (uint)bVar1;
      } while (bVar1 != 0);
      if (DAT_0002a369 - 0x30 < 10) {
        iVar10 = atoi((char *)&DAT_0002a369);
        pcVar11 = strchr(&DAT_0002a368,0x3b);
        if (pcVar11 == (char *)0x0) {
          iVar12 = -1;
        }
        else {
          iVar12 = atoi(pcVar11 + 1);
        }
      }
      else {
        iVar12 = -1;
        iVar10 = -1;
      }
      if (DAT_0002a368 != '[') {
        if ((((DAT_0002a368 == 'O') && (iVar10 < 0)) && (iVar12 < 0)) &&
           (uVar18 = uVar18 - 0x46 & 0xff, uVar18 < 0xe)) {
          uVar3 = *(ushort *)(&DAT_000197b4 + uVar18 * 2);
LAB_00015d26:
          uVar18 = (uint)uVar3;
          if (uVar18 != 0x100) goto switchD_00015d78_caseD_3;
        }
LAB_00015d2c:
        FUN_00015918();
        printf("\rUnknown escape sequence \'%s\'\n",&DAT_0002a368);
        FUN_00015a94();
        goto LAB_00015ba2;
      }
      if (iVar10 < 0) {
        if ((iVar12 < 0) && (uVar18 - 0x41 < 4)) {
          uVar18 = uVar18 + 0xc1;
          goto switchD_00015d78_caseD_3;
        }
        goto LAB_00015d2c;
      }
      if (iVar10 != 1) {
LAB_00015d12:
        if (((iVar12 < 0) && (uVar18 == 0x7e)) && (iVar10 - 2U < 0x17)) {
          uVar3 = *(ushort *)(&DAT_00019786 + (iVar10 - 2U) * 2);
          goto LAB_00015d26;
        }
        goto LAB_00015d2c;
      }
      if (iVar12 == 2) {
        if (3 < uVar18 - 0x41) goto LAB_00015d2c;
        uVar18 = uVar18 + 0xf3;
      }
      else if (iVar12 == 3) {
        if (3 < uVar18 - 0x41) goto LAB_00015d2c;
        uVar18 = uVar18 + 0xef;
      }
      else if (iVar12 == 4) {
        if (3 < uVar18 - 0x41) goto LAB_00015d2c;
        uVar18 = uVar18 + 0xf7;
      }
      else {
        if (iVar12 != 5) goto LAB_00015d12;
        if (3 < uVar18 - 0x41) goto LAB_00015d2c;
        uVar18 = uVar18 + 0xd9;
      }
    }
    else {
      if (uVar18 != 0x1b) {
        if (DAT_0002a178 == 6) {
          FUN_00015918();
          printf("\rESC buffer \'%s\' c=\'%c\' [%d]\n",&DAT_0002a368,local_2c[0],0);
          FUN_00015a94();
          DAT_0002a178 = -1;
        }
        else {
          pbVar15 = (byte *)(&DAT_0002a368 + DAT_0002a178);
          DAT_0002a178 = DAT_0002a178 + 1;
          *pbVar15 = local_2c[0];
          (&DAT_0002a369)[iVar10] = 0;
        }
        goto LAB_00015bc6;
      }
      DAT_0002a178 = 0;
LAB_00015ba2:
      uVar18 = 0x100;
    }
  }
switchD_00015d78_caseD_3:
  uVar4 = (undefined1)uVar18;
  if (DAT_0002a370 != 0) {
    if (uVar18 < 0x10c) {
      if (0x101 < uVar18) {
        switch(uVar18) {
        case 0x102:
        case 0x103:
          DAT_0002a2ac = 0;
          FUN_000157c4();
          printf("\r\x1b[K");
          FUN_00015a94();
          DAT_0002a370 = 0;
          return;
        case 0x104:
        case 0x105:
        case 0x106:
        case 0x10a:
        case 0x10b:
          goto switchD_00015ca8_caseD_104;
        case 0x107:
          goto switchD_00015ca8_caseD_107;
        }
      }
    }
    else {
      switch(uVar18) {
      case 0x11e:
      case 0x121:
      case 0x125:
switchD_00015ca8_caseD_104:
        iVar10 = FUN_00015778();
        DAT_0002a2ac = 0;
        FUN_000157c4();
        printf("\r\x1b[K");
        if (iVar10 != 0) {
          FUN_000137f6(&DAT_0002b37c,iVar10,0x1000);
          DAT_0002a2d4 = strlen(&DAT_0002b37c);
          DAT_0002a364 = DAT_0002a2d4;
        }
        FUN_00015a94();
        DAT_0002a370 = 0;
        if (uVar18 == 0x13c) {
          DAT_0002a370 = 0;
          return;
        }
        goto LAB_00015f4a;
      case 0x124:
switchD_00015ca8_caseD_107:
        sVar13 = strlen(&DAT_0002a2ac);
        if (sVar13 == 0) {
          return;
        }
        (&DAT_0002a2ab)[sVar13] = 0;
        goto LAB_00015f36;
      case 299:
        DAT_0002a2c4 = DAT_0002a2c4 + 1;
        FUN_00015778();
        goto LAB_00015f44;
      }
    }
    if (0xdf < uVar18 - 0x20) {
      return;
    }
    sVar13 = strlen(&DAT_0002a2ac);
    if (sVar13 == 0x14) {
      return;
    }
    (&DAT_0002a2ac)[sVar13] = uVar4;
    (&DAT_0002a2ad)[sVar13] = 0;
LAB_00015f36:
    DAT_0002a2c4 = 0;
LAB_00015f44:
    FUN_000157c4();
    return;
  }
LAB_00015f4a:
  sVar21 = DAT_0002a364;
  pcVar7 = DAT_0002a2e8;
  uVar6 = DAT_0002a2dc;
  sVar13 = DAT_0002a2d4;
  if (1 < uVar18 - 0x100) {
    DAT_0002a374 = 0;
  }
  iVar10 = DAT_0002a374;
  switch(uVar18 - 0x100) {
  case 0:
    goto switchD_00015f60_caseD_0;
  case 1:
    if (DAT_0002a2e8 == (code *)0x0) {
      DAT_0002a374 = 1;
      return;
    }
    (&DAT_0002b37c)[DAT_0002a2d4] = 0;
    __base = (int *)(*pcVar7)(uVar6,&DAT_0002b37c,DAT_0002a364);
    sVar13 = DAT_0002a364;
    if (__base == (int *)0x0) {
      DAT_0002a374 = 1;
      return;
    }
    for (sVar21 = DAT_0002a364; (0 < (int)sVar21 && ((&DAT_0002b37b)[sVar21] != ' '));
        sVar21 = sVar21 - 1) {
    }
    __n = DAT_0002a364 - sVar21;
    sVar22 = 0;
    for (sVar19 = 0; pcVar11 = (char *)__base[sVar19], pcVar11 != (char *)0x0; sVar19 = sVar19 + 1)
    {
      iVar12 = strncasecmp(pcVar11,&DAT_0002b37c + sVar21,__n);
      if (iVar12 == 0) {
        sVar14 = sVar22 + 1;
        if (sVar22 != sVar19) {
          __base[sVar22] = (int)pcVar11;
          __base[sVar19] = 0;
          sVar14 = sVar22 + 1;
        }
      }
      else {
        free(pcVar11);
        __base[sVar19] = 0;
        sVar14 = sVar22;
      }
      sVar22 = sVar14;
    }
    __base[sVar22] = 0;
    if (sVar22 != 0) {
      pcVar11 = (char *)*__base;
      sVar14 = strlen(pcVar11);
      sVar19 = DAT_0002a2d4;
      piVar16 = __base;
      while( true ) {
        piVar16 = piVar16 + 1;
        if (*piVar16 == 0) break;
        for (sVar17 = 0;
            (cVar2 = pcVar11[sVar17], cVar2 != '\0' && (*(char *)(*piVar16 + sVar17) == cVar2));
            sVar17 = sVar17 + 1) {
        }
        if ((int)sVar17 <= (int)sVar14) {
          sVar14 = sVar17;
        }
      }
      if (((int)__n < (int)sVar14) || (sVar22 == 1)) {
        iVar12 = 0xfff - DAT_0002a2d4;
        iVar10 = sVar14 - __n;
        if (iVar12 <= (int)(sVar14 - __n)) {
          iVar10 = iVar12;
        }
        if (sVar22 == 1) {
          if (iVar10 < iVar12) {
            iVar12 = 1;
          }
          else {
            iVar12 = 0;
          }
        }
        else {
          iVar12 = 0;
        }
        memmove(&DAT_0002b37c + iVar10 + sVar13 + iVar12,&DAT_0002b37c + sVar13,
                DAT_0002a2d4 - sVar13);
        memcpy(&DAT_0002b37c + sVar21,(void *)*__base,__n + iVar10);
        if (iVar12 != 0) {
          (&DAT_0002b37c + sVar13)[iVar10] = 0x20;
        }
        DAT_0002a364 = sVar13 + iVar10 + iVar12;
        DAT_0002a2d4 = iVar10 + iVar12 + sVar19;
      }
      else {
        if (iVar10 == 0) goto LAB_00016108;
        qsort(__base,sVar22,4,(__compar_fn_t)&LAB_00015804_1);
        FUN_00015918();
        putchar(0xd);
        for (iVar10 = 0; (char *)__base[iVar10] != (char *)0x0; iVar10 = iVar10 + 1) {
          if (iVar10 == 0) {
            pcVar11 = "";
          }
          else {
            pcVar11 = " ";
          }
          printf("%s%s",pcVar11,(char *)__base[iVar10]);
        }
        putchar(10);
      }
      FUN_00015a94();
    }
LAB_00016108:
    FUN_0001580c(__base);
    DAT_0002a374 = 1;
    return;
  case 2:
  case 0x2a:
    if (DAT_0002a2d0 == (undefined4 *)0x0) {
      return;
    }
    if ((undefined4 **)DAT_0002a2c8 != &DAT_0002a2c8) {
      if ((DAT_0002a2d0 == DAT_0002a2c8) && (DAT_0002a378 == 0)) {
        (&DAT_0002b37c)[DAT_0002a2d4] = 0;
        memcpy(&DAT_0002a37c,&DAT_0002b37c,sVar13 + 1);
        DAT_0002a378 = 1;
        goto LAB_0001627a;
      }
      if (DAT_0002a2d0 == DAT_0002a2cc) {
        return;
      }
    }
    DAT_0002a2d0 = (undefined4 *)*DAT_0002a2d0;
LAB_0001627a:
    FUN_00015afc();
    return;
  case 3:
  case 0x28:
    if ((DAT_0002a2d0 != (undefined4 *)0x0) &&
       (((undefined4 **)DAT_0002a2c8 == &DAT_0002a2c8 || (DAT_0002a2d0 != DAT_0002a2c8)))) {
      DAT_0002a2d0 = (undefined4 *)DAT_0002a2d0[1];
      goto LAB_0001627a;
    }
    if (DAT_0002a378 == 0) {
      return;
    }
    DAT_0002a378 = 0;
    FUN_00015918();
    DAT_0002a2d4 = strlen(&DAT_0002a37c);
    DAT_0002a364 = DAT_0002a2d4;
    memcpy(&DAT_0002b37c,&DAT_0002a37c,DAT_0002a2d4);
    break;
  case 4:
  case 0x22:
    if ((int)DAT_0002a2d4 <= (int)DAT_0002a364) {
      return;
    }
    sVar13 = DAT_0002a364 + 1;
    goto LAB_000162e0;
  case 5:
  case 0x1f:
    if ((int)DAT_0002a364 < 1) {
      return;
    }
    sVar13 = DAT_0002a364 - 1;
    goto LAB_000162e0;
  case 6:
  case 0x25:
    DAT_0002a378 = 0;
    if (DAT_0002a2d4 == 0) {
      __format = "\n%s> ";
      pcVar11 = DAT_0002a2d8;
      if (DAT_0002a2d8 == (char *)0x0) {
        pcVar11 = "";
      }
    }
    else {
      putchar(10);
      (&DAT_0002b37c)[DAT_0002a2d4] = 0;
      FUN_0001582c(&DAT_0002b37c);
      DAT_0002a364 = 0;
      DAT_0002a2d4 = 0;
      (*DAT_0002a2e0)(DAT_0002a2dc,&DAT_0002b37c);
      __format = "%s> ";
      pcVar11 = DAT_0002a2d8;
      if (DAT_0002a2d8 == (char *)0x0) {
        pcVar11 = "";
      }
    }
    printf(__format,pcVar11);
LAB_000163dc:
    fflush(stdout);
    return;
  case 7:
  case 0x24:
    if (DAT_0002a364 == 0) {
      return;
    }
    FUN_00015918();
    sVar21 = DAT_0002a364 - 1;
    sVar13 = DAT_0002a2d4 - 1;
    memmove(&DAT_0002b37b + DAT_0002a364,&DAT_0002b37c + DAT_0002a364,DAT_0002a2d4 - DAT_0002a364);
    DAT_0002a2d4 = sVar13;
    DAT_0002a364 = sVar21;
    break;
  default:
    if (0xdf < uVar18 - 0x20) {
      return;
    }
    if (0xffe < (int)DAT_0002a2d4) {
      return;
    }
    sVar22 = DAT_0002a2d4 + 1;
    sVar13 = DAT_0002a364 + 1;
    if (DAT_0002a2d4 == DAT_0002a364) {
      DAT_0002a364 = sVar13;
      (&DAT_0002b37c)[DAT_0002a2d4] = uVar4;
      DAT_0002a2d4 = sVar22;
      putchar(uVar18);
      goto LAB_000163dc;
    }
    memmove((void *)(DAT_0002a364 + 0x2b37d),&DAT_0002b37c + DAT_0002a364,
            DAT_0002a2d4 - DAT_0002a364);
    DAT_0002a364 = sVar13;
    (&DAT_0002b37c)[sVar21] = uVar4;
    DAT_0002a2d4 = sVar22;
    break;
  case 9:
switchD_00015f60_caseD_9:
    FUN_00015b30();
    return;
  case 10:
  case 0x1e:
    goto switchD_00015f60_caseD_a;
  case 0xb:
  case 0x21:
    goto LAB_000162e0;
  case 0xf:
    FUN_00015918();
    putchar(0xd);
    for (puVar20 = DAT_0002a2cc; (undefined4 **)puVar20 != &DAT_0002a2c8;
        puVar20 = (undefined4 *)puVar20[1]) {
      if (DAT_0002a2d0 == puVar20) {
        pcVar11 = "[C]";
      }
      else {
        pcVar11 = "";
      }
      printf("%s%s\n",pcVar11,(char *)(puVar20 + 2));
    }
    if (DAT_0002a378 != 0) {
      printf("{%s}\n",&DAT_0002a37c);
    }
    break;
  case 0x1c:
    bVar5 = false;
    for (sVar13 = DAT_0002a364; (int)sVar13 < (int)DAT_0002a2d4; sVar13 = sVar13 + 1) {
      if ((&DAT_0002b37c)[sVar13] != ' ') {
        if (bVar5) {
          DAT_0002a364 = sVar13;
        }
        goto LAB_0001609e;
      }
      bVar5 = true;
    }
    if (bVar5) {
      DAT_0002a364 = sVar13;
    }
LAB_0001609e:
    bVar5 = false;
    for (sVar13 = DAT_0002a364; (int)sVar13 < (int)DAT_0002a2d4; sVar13 = sVar13 + 1) {
      if ((&DAT_0002b37c)[sVar13] == ' ') {
        if (bVar5) {
          DAT_0002a364 = sVar13;
        }
        goto LAB_000162c8;
      }
      bVar5 = true;
    }
    goto LAB_000160ae;
  case 0x1d:
    bVar5 = false;
    for (sVar13 = DAT_0002a364; (0 < (int)sVar13 && ((&DAT_0002b37b)[sVar13] == ' '));
        sVar13 = sVar13 - 1) {
      bVar5 = true;
    }
    if (bVar5) {
      DAT_0002a364 = sVar13;
    }
    bVar5 = false;
    for (sVar13 = DAT_0002a364; (0 < (int)sVar13 && ((&DAT_0002b37b)[sVar13] != ' '));
        sVar13 = sVar13 - 1) {
      bVar5 = true;
    }
LAB_000160ae:
    if (bVar5) goto LAB_000162e0;
    break;
  case 0x20:
    if (0 < (int)DAT_0002a2d4) goto switchD_00015f60_caseD_9;
    putchar(10);
  case 0x3c:
    (*DAT_0002a2e4)(DAT_0002a2dc);
    goto switchD_00015f60_caseD_0;
  case 0x26:
    if (DAT_0002a364 == DAT_0002a2d4) {
      return;
    }
    FUN_00015918();
    DAT_0002a2d4 = DAT_0002a364;
    break;
  case 0x27:
    FUN_00015918();
    break;
  case 0x2b:
    DAT_0002a370 = 1;
    FUN_00015918();
    DAT_0002a2ac = 0;
    goto LAB_00015f36;
  case 0x2d:
    if (DAT_0002a364 == 0) {
      return;
    }
    FUN_00015918();
    sVar13 = DAT_0002a2d4 - DAT_0002a364;
    memmove(&DAT_0002b37c,&DAT_0002b37c + DAT_0002a364,sVar13);
    DAT_0002a2d4 = sVar13;
    goto switchD_00015f60_caseD_a;
  case 0x2f:
    FUN_00015918();
    sVar13 = DAT_0002a2d4;
    for (sVar21 = DAT_0002a364; 0 < (int)sVar21; sVar21 = sVar21 - 1) {
      sVar22 = sVar21;
      if ((&DAT_0002b37b)[sVar21] != ' ') goto LAB_0001647c;
    }
    goto LAB_00016492;
  }
LAB_000162c8:
  FUN_00015a94();
switchD_00015f60_caseD_0:
  return;
  while (sVar22 = sVar21, sVar21 != 0) {
LAB_0001647c:
    sVar21 = sVar22 - 1;
    if ((&DAT_0002b37b)[sVar22] == ' ') {
      sVar21 = sVar22;
      break;
    }
  }
LAB_00016492:
  iVar10 = DAT_0002a364 - sVar21;
  memmove(&DAT_0002b37c + sVar21,&DAT_0002b37c + DAT_0002a364,DAT_0002a2d4 - DAT_0002a364);
  DAT_0002a2d4 = sVar13 - iVar10;
  DAT_0002a364 = sVar21;
  goto LAB_000162c8;
switchD_00015f60_caseD_a:
  sVar13 = 0;
LAB_000162e0:
  DAT_0002a364 = sVar13;
  goto LAB_000162c8;
}
