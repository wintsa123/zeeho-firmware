// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 android_log_format_new、strcmp、logprint_run_tests、FUN_000119b8、getopt，使用字符串 "--test"，并访问全局量 DAT_000230ec，按多分支选择处理路径。
// 名称：FUN_00010fa4
// 地址：0x10fa4
// 组件：logcat
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00010fa4(int param_1,char **param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  FILE *__stream;
  int iVar11;
  ushort *__buf;
  ssize_t sVar12;
  byte *pbVar13;
  __fd_mask *p_Var14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  size_t sVar20;
  timeval *__timeout;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  char *pcVar24;
  char **ppcVar25;
  bool bVar26;
  int *local_c8;
  int *local_c4;
  undefined4 *local_b4;
  timeval local_b0;
  uint auStack_a8 [12];
  undefined4 local_78;
  undefined4 uStack_74;

  DAT_000230ec = android_log_format_new();
  if (param_1 == 2) {
    pcVar24 = param_2[1];
    iVar5 = strcmp(pcVar24,"--test");
    if (iVar5 == 0) {
      logprint_run_tests();
    }
    else {
      iVar5 = strcmp(pcVar24,"--help");
      if (iVar5 != 0) goto LAB_0001103c;
      FUN_000119b8(*param_2);
    }
    iVar5 = 0;
    goto LAB_00010fe0;
  }
LAB_0001103c:
  bVar2 = false;
  puVar23 = (undefined4 *)0x0;
  pcVar24 = (char *)0x0;
  iVar5 = 0;
  bVar4 = false;
  local_c8 = &DAT_000230e0;
  bVar3 = false;
  local_c4 = &DAT_0002310c;
LAB_00011002:
  iVar6 = getopt(param_1,param_2,"cdt:gsQf:r::n:v:b:B");
  pbVar13 = optarg;
  if (-1 < iVar6) {
    if (0x76 < iVar6) {
switchD_00011070_caseD_65:
      pcVar24 = "Unrecognized Option\n";
      goto LAB_000111fc;
    }
    if (iVar6 < 0x62) {
      if (iVar6 == 0x42) {
        piVar19 = &DAT_000230fc;
        pbVar13 = (byte *)0x1;
        goto LAB_000111be;
      }
      if (iVar6 != 0x51) goto switchD_00011070_caseD_65;
      iVar6 = open64("/proc/cmdline",0);
      if (iVar6 < 0) {
        DAT_00023110 = 0;
      }
      else {
        uVar7 = read(iVar6,&DAT_00023110,0x3ff);
        (&DAT_00023110)[uVar7 & ~((int)uVar7 >> 0x1f)] = 0;
        close(iVar6);
      }
      pcVar24 = strstr(&DAT_00023110,"androidboot.logcat=");
      pcVar8 = strstr(&DAT_00023110,"androidboot.console=");
      if (pcVar24 != (char *)0x0) goto LAB_000112b0;
      goto LAB_000112a0;
    }
    switch(iVar6) {
    case 0x62:
      sVar20 = strlen((char *)optarg);
      pcVar8 = malloc(sVar20 + 10);
      strcpy(pcVar8,"/dev/log/");
      strcat(pcVar8,(char *)pbVar13);
      iVar6 = strcmp((char *)pbVar13,"events");
      bVar26 = iVar6 == 0;
      if (bVar26) {
        bVar2 = true;
      }
      if (puVar23 == (undefined4 *)0x0) {
        puVar23 = operator_new(0x18);
        *(byte *)((int)puVar23 + 0xd) = *optarg;
        *puVar23 = pcVar8;
        *(bool *)(puVar23 + 1) = bVar26;
        puVar23[4] = 0;
        puVar23[5] = 0;
        *(undefined1 *)(puVar23 + 3) = 0;
      }
      else {
        puVar10 = puVar23;
        do {
          puVar18 = puVar10;
          puVar10 = (undefined4 *)puVar18[5];
        } while (puVar10 != (undefined4 *)0x0);
        puVar10 = operator_new(0x18);
        bVar1 = *optarg;
        *puVar10 = pcVar8;
        *(bool *)(puVar10 + 1) = bVar26;
        *(byte *)((int)puVar10 + 0xd) = bVar1;
        puVar10[4] = 0;
        puVar10[5] = 0;
        *(undefined1 *)(puVar10 + 3) = 0;
        puVar18[5] = puVar10;
      }
      DAT_000230f4 = DAT_000230f4 + 1;
      goto LAB_00011002;
    case 99:
      iVar5 = 1;
      goto LAB_00011002;
    case 100:
      DAT_000230e9 = '\x01';
      goto LAB_00011002;
    default:
      goto switchD_00011070_caseD_65;
    case 0x66:
      piVar19 = (int *)&DAT_00023108;
      break;
    case 0x67:
      bVar4 = true;
      goto LAB_00011002;
    case 0x6e:
      if (*optarg - 0x30 < 10) {
        iVar6 = atoi((char *)optarg);
        piVar19 = local_c8;
        goto LAB_0001110a;
      }
LAB_000111ee:
      pcVar24 = "Invalid parameter to -r\n";
      goto LAB_000111fc;
    case 0x72:
      if (optarg != (byte *)0x0) {
        if (9 < *optarg - 0x30) goto LAB_000111ee;
        iVar6 = atoi((char *)optarg);
        piVar19 = local_c4;
        goto LAB_0001110a;
      }
      piVar19 = &DAT_0002310c;
      pbVar13 = (byte *)0x10;
      break;
    case 0x73:
      android_log_addFilterRule(DAT_000230ec,&DAT_00012372);
      goto LAB_00011002;
    case 0x74:
      DAT_000230e9 = '\x01';
      iVar6 = atoi((char *)optarg);
      piVar19 = &DAT_000230f0;
LAB_0001110a:
      *piVar19 = iVar6;
      goto LAB_00011002;
    case 0x76:
      iVar6 = FUN_000119fc(optarg);
      if (iVar6 < 0) {
        pcVar24 = "Invalid parameter to -v\n";
        goto LAB_000111fc;
      }
      bVar3 = true;
      goto LAB_00011002;
    }
LAB_000111be:
    *piVar19 = (int)pbVar13;
    goto LAB_00011002;
  }
  if (puVar23 == (undefined4 *)0x0) {
    pcVar8 = strdup("/dev/log_main");
    puVar23 = operator_new(0x18);
    *puVar23 = pcVar8;
    *(undefined1 *)(puVar23 + 1) = 0;
    puVar23[4] = 0;
    puVar23[5] = 0;
    *(undefined2 *)(puVar23 + 3) = 0x6d00;
    DAT_000230f4 = 1;
    iVar6 = access("/dev/log_system",iVar5 << 1);
    if (iVar6 == 0) {
      pcVar8 = strdup("/dev/log_system");
      puVar10 = operator_new(0x18);
      *(undefined1 *)(puVar10 + 1) = 0;
      puVar10[4] = 0;
      puVar10[5] = 0;
      *(undefined2 *)(puVar10 + 3) = 0x7300;
      *puVar10 = pcVar8;
      DAT_000230f4 = DAT_000230f4 + 1;
      puVar23[5] = puVar10;
    }
  }
  if (DAT_0002310c == 0) {
    if (DAT_00023108 == (char *)0x0) {
      DAT_000230e4 = 1;
LAB_000113ee:
      if (((!bVar3) && (pcVar8 = getenv("ANDROID_PRINTF_LOG"), pcVar8 != (char *)0x0)) &&
         (iVar6 = FUN_000119fc(), iVar6 < 0)) {
        fprintf(stderr,"invalid format in ANDROID_PRINTF_LOG \'%s\'\n",pcVar8);
      }
      if (pcVar24 == (char *)0x0) {
        if (optind == param_1) {
          pcVar24 = getenv("ANDROID_LOG_TAGS");
          if ((pcVar24 != (char *)0x0) &&
             (iVar6 = android_log_addFilterString(DAT_000230ec,pcVar24), iVar6 < 0)) {
            pcVar24 = "Invalid filter expression in ANDROID_LOG_TAGS\n";
            goto LAB_000111fc;
          }
        }
        else {
          ppcVar25 = param_2 + optind;
          for (iVar6 = optind; iVar6 < param_1; iVar6 = iVar6 + 1) {
            iVar11 = android_log_addFilterString(DAT_000230ec,*ppcVar25);
            if (iVar11 < 0) {
              fprintf(stderr,"Invalid filter expression \'%s\'\n",*ppcVar25);
              goto LAB_00011200;
            }
            ppcVar25 = ppcVar25 + 1;
          }
        }
LAB_000114f0:
        puVar10 = puVar23;
        do {
          iVar6 = open64((char *)*puVar10,iVar5);
          puVar10[2] = iVar6;
          __stream = stderr;
          if (iVar6 < 0) {
            pcVar9 = (char *)*puVar10;
            piVar19 = __errno_location();
            pcVar24 = strerror(*piVar19);
            pcVar8 = "Unable to open log device \'%s\': %s\n";
LAB_00011522:
            fprintf(__stream,pcVar8,pcVar9,pcVar24);
LAB_00011540:
            iVar5 = 1;
            goto LAB_00010fe0;
          }
          if ((iVar5 != 0) && (iVar6 = ioctl(iVar6,0xae04), iVar6 != 0)) {
LAB_00011538:
            pcVar24 = "ioctl";
LAB_0001153c:
            perror(pcVar24);
            goto LAB_00011540;
          }
          if (bVar4) {
            iVar6 = ioctl(puVar10[2],0xae01);
            if ((iVar6 < 0) || (iVar11 = ioctl(puVar10[2],0xae02), iVar11 < 0)) goto LAB_00011538;
            printf("%s: ring buffer is %dKb (%dKb consumed), max entry is %db, max payload is %db\n"
                   ,(char *)*puVar10,iVar6 >> 10,iVar11 >> 10,0x1400,0xfec);
          }
          puVar10 = (undefined4 *)puVar10[5];
        } while (puVar10 != (undefined4 *)0x0);
        if (iVar5 == 0 && !bVar4) {
          if (bVar2) {
            DAT_000230f8 = android_openEventTagMap("/system/etc/event-log-tags");
          }
          iVar5 = 0;
          puVar10 = puVar23;
          do {
            piVar19 = puVar10 + 2;
            puVar10 = (undefined4 *)puVar10[5];
            if (iVar5 < *piVar19) {
              iVar5 = *piVar19;
            }
          } while (puVar10 != (undefined4 *)0x0);
          iVar6 = 0;
          iVar11 = 0;
LAB_000115c4:
          do {
            __timeout = &local_b0;
            if (iVar11 != 0) {
              __timeout = (timeval *)0x0;
            }
            do {
              iVar21 = 0;
              local_b0.tv_sec = 0;
              local_b0.tv_usec = 5000;
              p_Var14 = (__fd_mask *)auStack_a8;
              do {
                iVar21 = iVar21 + 1;
                *p_Var14 = 0;
                p_Var14 = p_Var14 + 1;
              } while (iVar21 != 0x20);
              local_b4 = puVar23;
              do {
                uVar15 = local_b4[2];
                local_b4 = (undefined4 *)local_b4[5];
                uVar7 = uVar15;
                if ((int)uVar15 < 0) {
                  uVar7 = uVar15 + 0x1f;
                }
                uVar16 = uVar15 & 0x1f;
                if (-1 < (int)-uVar15) {
                  uVar16 = -(-uVar15 & 0x1f);
                }
                auStack_a8[(int)uVar7 >> 5] = 1 << (uVar16 & 0xff) | auStack_a8[(int)uVar7 >> 5];
              } while (local_b4 != (undefined4 *)0x0);
              iVar21 = select(iVar5 + 1,(fd_set *)auStack_a8,(fd_set *)0x0,(fd_set *)0x0,__timeout);
            } while (iVar21 < 0);
            for (local_b4 = puVar23; local_b4 != (undefined4 *)0x0;
                local_b4 = (undefined4 *)local_b4[5]) {
              uVar15 = local_b4[2];
              uVar7 = uVar15;
              if ((int)uVar15 < 0) {
                uVar7 = uVar15 + 0x1f;
              }
              uVar16 = uVar15 & 0x1f;
              if (-1 < (int)-uVar15) {
                uVar16 = -(-uVar15 & 0x1f);
              }
              if ((1 << (uVar16 & 0xff) & auStack_a8[(int)uVar7 >> 5]) != 0) {
                __buf = operator_new(0x1410);
                __buf[0xa04] = 0;
                __buf[0xa05] = 0;
                sVar12 = read(local_b4[2],__buf,0x1400);
                if (sVar12 < 0) {
                  piVar19 = __errno_location();
                  if (*piVar19 == 4) {
                    operator_delete(__buf,0x1410);
                    goto LAB_000115c4;
                  }
                  if (*piVar19 != 0xb) {
                    pcVar24 = "logcat read";
                    goto LAB_0001153c;
                  }
                  operator_delete(__buf,0x1410);
                  break;
                }
                if (sVar12 == 0) {
                  fputs("read: Unexpected EOF!\n",stderr);
                  goto LAB_00011540;
                }
                pcVar9 = (char *)(uint)*__buf;
                pcVar24 = (char *)(sVar12 + -0x20);
                if (pcVar9 != pcVar24) {
                  pcVar8 = "read: unexpected length. Expected %d, got %ld\n";
                  __stream = stderr;
                  goto LAB_00011522;
                }
                (pcVar9 + (int)__buf)[0x20] = '\0';
                iVar22 = local_b4[4];
                if (iVar22 == 0) {
                  local_b4[4] = __buf;
                }
                else {
                  puVar10 = local_b4 + 4;
                  do {
                    iVar17 = *(int *)(__buf + 6) - *(int *)(iVar22 + 0xc);
                    if (iVar17 == 0) {
                      iVar17 = *(int *)(__buf + 8) - *(int *)(iVar22 + 0x10);
                    }
                    if (iVar17 < 0) break;
                    puVar10 = (undefined4 *)(iVar22 + 0x1408);
                    iVar22 = *(int *)(iVar22 + 0x1408);
                  } while (iVar22 != 0);
                  *(int *)(__buf + 0xa04) = iVar22;
                  *puVar10 = __buf;
                }
                iVar6 = iVar6 + 1;
              }
            }
            if (iVar21 == 0) {
              while (FUN_0001198c(puVar23,&local_b4), local_b4 != (undefined4 *)0x0) {
                if ((DAT_000230f0 == 0) || (iVar6 <= DAT_000230f0)) {
                  FUN_00011c78();
                }
                else {
                  FUN_00011a94();
                }
                iVar6 = iVar6 + -1;
              }
              if (DAT_000230e9 != '\0') {
                return;
              }
              iVar11 = 1;
              goto LAB_000115c4;
            }
            while (((iVar21 = DAT_000230f0, DAT_000230f0 == 0 || (DAT_000230f0 < iVar6)) &&
                   (FUN_0001198c(puVar23,&local_b4), local_b4 != (undefined4 *)0x0))) {
              iVar11 = *(int *)(local_b4[4] + 0x1408);
              if (iVar11 == 0) goto LAB_000115c4;
              if (iVar21 == 0) {
                FUN_00011c78();
              }
              else {
                FUN_00011a94();
              }
              iVar6 = iVar6 + -1;
            }
            iVar11 = 0;
          } while( true );
        }
      }
      else {
        iVar6 = android_log_addFilterString(DAT_000230ec,pcVar24);
        if (-1 < iVar6) goto LAB_000114f0;
        fputs("Invalid filter expression in -logcat option\n",stderr);
      }
LAB_000112a0:
      iVar5 = 0;
      goto LAB_00010fe0;
    }
LAB_00011440:
    DAT_000230e4 = open64(DAT_00023108,0x441,0x180);
    if (-1 < DAT_000230e4) {
      FUN_00011cec(DAT_000230e4,auStack_a8);
      DAT_00023100 = local_78;
      DAT_00023104 = uStack_74;
      goto LAB_000113ee;
    }
    perror("couldn\'t open output file");
  }
  else {
    if (DAT_00023108 != (char *)0x0) goto LAB_00011440;
    pcVar24 = "-r requires -f as well\n";
LAB_000111fc:
    fputs(pcVar24,stderr);
LAB_00011200:
    FUN_000119b8(*param_2);
  }
  iVar5 = -1;
LAB_00010fe0:
                    /* WARNING: Subroutine does not return */
  exit(iVar5);
LAB_000112b0:
  pcVar24 = pcVar24 + 0x13;
  pcVar9 = strpbrk(pcVar24," \t\n\r");
  if (pcVar9 != (char *)0x0) {
    *pcVar9 = '\0';
  }
  if (pcVar8 != (char *)0x0) {
    pcVar8 = pcVar8 + 0x14;
    pcVar9 = strpbrk(pcVar8," \t\n\r");
    if (pcVar9 == (char *)0x0) {
      sVar20 = strlen(pcVar8);
    }
    else {
      sVar20 = (int)pcVar9 - (int)pcVar8;
    }
    iVar6 = snprintf((char *)auStack_a8,0x40,"/dev/%.*s",sVar20,pcVar8);
    fprintf(stderr,"logcat using %s (%d)\n",(char *)auStack_a8,iVar6);
    if ((iVar6 < 0x40) && (iVar6 = open64((char *)auStack_a8,1), -1 < iVar6)) {
      dup2(iVar6,1);
      dup2(iVar6,2);
      close(iVar6);
    }
  }
  goto LAB_00011002;
}
