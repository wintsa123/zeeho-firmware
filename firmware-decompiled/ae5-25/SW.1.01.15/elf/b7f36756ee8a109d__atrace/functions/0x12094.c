// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、FUN_00012e74、FUN_00013034、getopt_long、FUN_00013270，使用字符串 "--help"，并访问全局量 LAB_000120bc，按多分支选择处理路径。
// 名称：FUN_00012094
// 地址：0x12094
// 组件：atrace
// 反编译器：Ghidra 12.2

char FUN_00012094(int param_1,undefined4 *param_2)

{
  FILE *pFVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  float fVar13;
  size_t sVar14;
  ssize_t sVar15;
  char *pcVar16;
  undefined *puVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  ulong uVar21;
  uint uVar22;
  undefined4 *puVar23;
  int iVar24;
  char *pcVar25;
  undefined4 uVar26;
  size_t sVar27;
  undefined8 uVar28;
  longlong param3;
  ulong local_f8;
  ulong local_f4;
  ulong local_f0;
  ulong local_ec;
  ulong local_e8;
  int *local_d0;
  __sighandler_t local_cc;
  void *local_c8;
  int local_c4;
  uint local_c0;
  _union_1051 local_b4;
  sigset_t sStack_b0;
  undefined4 local_30;

  if ((param_1 == 2) && (iVar8 = strcmp((char *)param_2[1],"--help"), iVar8 == 0)) {
    FUN_00012e74(*param_2);
LAB_000120bc:
    iVar8 = 0;
    goto LAB_000120de;
  }
  uVar9 = FUN_00013034();
  if (uVar9 != 0) {
    local_ec = 0;
    local_f4 = 0;
    uVar21 = 0;
    local_f8 = uVar9;
    local_f0 = uVar9;
    local_e8 = uVar9;
switchD_00012230_caseD_66:
    while( true ) {
      local_b4.sa_handler = (__sighandler_t)0x0;
      iVar8 = getopt_long(param_1,param_2,"a:b:cf:k:ns:t:zo:",&DAT_00026178,&local_b4);
      if (iVar8 < 0) break;
      if (iVar8 != 0) goto code_r0x00012228;
      pcVar25 = *(char **)(&DAT_00026178 + (int)local_b4.sa_handler * 0x10);
      iVar8 = strcmp(pcVar25,"async_start");
      if (iVar8 == 0) {
        DAT_00026221 = '\x01';
        local_f8 = 0;
        local_f0 = 0;
        local_f4 = uVar9;
      }
      else {
        iVar8 = strcmp(pcVar25,"async_stop");
        if (iVar8 == 0) {
          local_e8 = 0;
          local_f4 = uVar9;
        }
        else {
          iVar8 = strcmp(pcVar25,"async_dump");
          if (iVar8 == 0) {
            local_f8 = 0;
            local_e8 = 0;
            local_f4 = uVar9;
          }
          else {
            iVar8 = strcmp(pcVar25,"only_userspace");
            if (iVar8 == 0) {
              uVar21 = uVar9;
            }
            else {
              iVar8 = strcmp(pcVar25,"stream");
              if (iVar8 == 0) {
                local_f0 = 0;
                local_ec = uVar9;
              }
              else {
                iVar8 = strcmp(pcVar25,"list_categories");
                if (iVar8 == 0) {
                  puVar23 = &DAT_00025970;
                  iVar8 = 0;
                  do {
                    iVar24 = FUN_00013270(puVar23);
                    if (iVar24 != 0) {
                      printf("  %10s - %s\n",(char *)*puVar23,(char *)puVar23[1]);
                    }
                    iVar8 = iVar8 + 1;
                    puVar23 = puVar23 + 0x1a;
                  } while (iVar8 != 0xc);
                  goto LAB_000120bc;
                }
              }
            }
          }
        }
      }
    }
    puVar23 = param_2 + optind;
    iVar8 = optind;
    goto LAB_0001213e;
  }
  fputs("No trace folder found\n",stderr);
LAB_000120da:
  iVar8 = -1;
LAB_000120de:
                    /* WARNING: Subroutine does not return */
  exit(iVar8);
LAB_0001213e:
  if (param_1 <= iVar8) goto LAB_000123f0;
  iVar24 = 0;
  pcVar25 = (char *)*puVar23;
  while (iVar10 = strcmp(pcVar25,(char *)(&DAT_00025970)[iVar24 * 0x1a]), iVar10 != 0) {
    iVar24 = iVar24 + 1;
    if (iVar24 == 0xc) {
      pcVar16 = "error: unknown tracing category \"%s\"\n";
      goto LAB_000121dc;
    }
  }
  puVar20 = &DAT_00025970 + iVar24 * 0x1a;
  iVar10 = FUN_00013270(puVar20);
  if (iVar10 == 0) {
    iVar8 = 0;
    if ((&DAT_0002597c)[iVar24 * 0x1a] == 0 && (&DAT_00025978)[iVar24 * 0x1a] == 0) {
      uVar22 = 0;
    }
    else {
      uVar22 = 1;
    }
    goto LAB_00012194;
  }
  iVar8 = iVar8 + 1;
  (&DAT_00026222)[iVar24] = 1;
  DAT_00026168 = '\0';
  puVar23 = puVar23 + 1;
  goto LAB_0001213e;
LAB_000123f0:
  if (DAT_00026168 != '\0') {
    iVar8 = 0;
    puVar23 = &DAT_00025970;
    do {
      iVar24 = FUN_00013270(puVar23);
      if (iVar24 != 0) {
        (&DAT_00026222)[iVar8] = 1;
      }
      iVar8 = iVar8 + 1;
      puVar23 = puVar23 + 0x1a;
    } while (iVar8 != 0xc);
  }
  if ((uVar21 == 0) || ((local_f4 != 0 && ((local_e8 != 0 || (local_f8 != 0)))))) {
    sigemptyset(&sStack_b0);
    local_30 = 0;
    local_b4.sa_handler = (__sighandler_t)&LAB_00012e58_1;
    iVar8 = sigaction(1,(sigaction *)&local_b4,(sigaction *)0x0);
    if (iVar8 != 0) {
      fprintf(stderr,"set SIGHUP fail,Err code = %d\n",iVar8);
    }
    iVar8 = sigaction(2,(sigaction *)&local_b4,(sigaction *)0x0);
    if (iVar8 != 0) {
      fprintf(stderr,"set SIGINT fail,Err code = %d\n",iVar8);
    }
    iVar8 = sigaction(3,(sigaction *)&local_b4,(sigaction *)0x0);
    if (iVar8 != 0) {
      fprintf(stderr,"set SIGQUIT fail,Err code = %d\n",iVar8);
    }
    iVar8 = sigaction(0xf,(sigaction *)&local_b4,(sigaction *)0x0);
    if (iVar8 != 0) {
      fprintf(stderr,"set SIGTERM fail,Err code = %d\n",iVar8);
    }
    if (0 < (int)DAT_00026230) {
      sleep(DAT_00026230);
    }
    if (local_e8 != 0) {
      uVar22 = 0;
      uVar11 = 0;
      iVar8 = 0;
      puVar23 = &DAT_00025970;
      pcVar25 = &DAT_00026222;
      do {
        if (*pcVar25 != '\0') {
          uVar22 = uVar22 | puVar23[2];
          uVar11 = uVar11 | puVar23[3];
        }
        iVar8 = iVar8 + 1;
        puVar23 = puVar23 + 0x1a;
        pcVar25 = pcVar25 + 1;
      } while (iVar8 != 0xc);
      iVar8 = FUN_00012f58(uVar22,uVar11);
      iVar24 = FUN_00012fb0(DAT_00026174);
      uVar9 = uVar21;
      if ((iVar8 != 0) && (iVar24 != 0)) {
        if (uVar21 == 0) {
          if (DAT_00026221 == '\0') {
            puVar17 = &DAT_00014028;
          }
          else {
            puVar17 = &DAT_0001443b;
          }
          iVar8 = 0;
          bVar2 = FUN_000133a8("options/overwrite",puVar17);
          bVar3 = FUN_000133b0(DAT_0002616c);
          bVar4 = FUN_0001389c();
          bVar5 = FUN_00013448(1);
          bVar6 = FUN_00013544(DAT_00026234);
          bVar7 = FUN_000133f8();
          bVar7 = bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
          pcVar25 = &DAT_00026222;
          do {
            if (*pcVar25 != '\0') {
              iVar24 = 0;
              puVar23 = &DAT_00025970 + iVar8 * 0x1a;
              do {
                pcVar16 = (char *)puVar23[5];
                if (pcVar16 != (char *)0x0) {
                  iVar18 = puVar23[4];
                  iVar10 = FUN_00013240(pcVar16);
                  if (iVar10 == 0) {
                    if (iVar18 == 1) {
                      fprintf(stderr,"error writing file %s\n",pcVar16);
                      bVar7 = 0;
                    }
                  }
                  else {
                    bVar2 = FUN_000133a8(pcVar16,&DAT_0001443b);
                    bVar7 = bVar7 & bVar2;
                  }
                }
                iVar24 = iVar24 + 1;
                puVar23 = puVar23 + 2;
              } while (iVar24 != 0xb);
            }
            iVar8 = iVar8 + 1;
            pcVar25 = pcVar25 + 1;
          } while (iVar8 != 0xc);
          bVar2 = FUN_000133a8("tracing_on",&DAT_0001443b);
          if ((bVar7 & bVar2) == 0) {
            uVar9 = 0;
            if (local_f8 != 0) goto LAB_000125cc;
            goto LAB_00012ce4;
          }
          if (local_ec == 0) {
            printf("capturing trace...");
            fflush(stdout);
          }
          uVar9 = FUN_000134b0("trace");
        }
        FUN_0001321c(&local_b4,&DAT_00026208,"trace_marker");
        iVar8 = open64((char *)local_b4.sa_handler,1);
        std::__cxx11::string::_M_dispose();
        pFVar1 = stderr;
        if (iVar8 == -1) {
          piVar12 = __errno_location();
          pcVar25 = strerror(*piVar12);
          fprintf(pFVar1,"error opening %s: %s (%d)\n","trace_marker",pcVar25,*piVar12);
        }
        else {
          systemTime(1);
          fVar13 = (float)__aeabi_l2f();
          sVar27 = snprintf((char *)&local_b4,0x80,"trace_event_clock_sync: parent_ts=%f\n",
                            (double)(fVar13 / 1e+09));
          sVar14 = write(iVar8,&local_b4,sVar27);
          pFVar1 = stderr;
          if (sVar27 != sVar14) {
            piVar12 = __errno_location();
            pcVar25 = strerror(*piVar12);
            fprintf(pFVar1,"error writing clock sync marker %s (%d)\n",pcVar25,*piVar12);
          }
          uVar28 = systemTime(0);
          param3 = __aeabi_ldivmod((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),1000000,0);
          sVar27 = snprintf((char *)&local_b4,0x80,"trace_event_clock_sync: realtime_ts=%lld\n",
                            param3);
          sVar14 = write(iVar8,&local_b4,sVar27);
          pFVar1 = stderr;
          if (sVar27 != sVar14) {
            piVar12 = __errno_location();
            pcVar25 = strerror(*piVar12);
            fprintf(pFVar1,"error writing clock sync marker %s (%d)\n",pcVar25,*piVar12);
          }
          close(iVar8);
        }
        if ((uVar9 == 0) || (local_f4 != 0)) {
          if (local_ec != 0) goto LAB_000125c2;
        }
        else {
          if (local_ec == 0) {
            local_b4.sa_handler = DAT_00026170;
            sStack_b0.__val[0] = local_ec;
            do {
              if ((DAT_00026220 != '\0') ||
                 (iVar8 = nanosleep((timespec *)&local_b4,(timespec *)&local_b4), iVar8 != -1))
              break;
              piVar12 = __errno_location();
            } while (*piVar12 == 4);
            goto LAB_00012776;
          }
LAB_000125c2:
          FUN_00013648();
        }
        if ((local_f8 != 0) && (uVar21 == 0)) goto LAB_000125cc;
        goto LAB_000125dc;
      }
      if ((local_f8 != 0) && (uVar21 == 0)) goto LAB_000125cc;
LAB_00012ce4:
      fputs("unable to start tracing\n",stderr);
      goto LAB_0001264a;
    }
LAB_00012776:
    if (local_f8 == 0) {
      if (local_f0 == 0) {
        return DAT_00026220;
      }
    }
    else {
      if (uVar21 != 0) goto LAB_0001264a;
      uVar9 = local_f8;
LAB_000125cc:
      FUN_000133a8("tracing_on",&DAT_00014028);
LAB_000125dc:
      if (uVar9 == 0) goto LAB_00012ce4;
      if (local_f0 == 0) goto LAB_0001264a;
    }
    if (uVar21 != 0) goto LAB_0001264a;
    if (DAT_00026220 == '\0') {
      puts(" done");
      fflush(stdout);
      if (DAT_00026204 == (char *)0x0) {
        iVar8 = 1;
      }
      else {
        iVar8 = open64(DAT_00026204,0x241,0x1a4);
        if (iVar8 == -1) {
          piVar12 = __errno_location();
          printf("Failed to open \'%s\', err=%d",DAT_00026204,*piVar12);
          goto LAB_00012642;
        }
      }
      dprintf(iVar8,"TRACE:\n");
      FUN_0001321c(&local_b4,&DAT_00026208,"trace");
      iVar24 = open64((char *)local_b4.sa_handler,2);
      std::__cxx11::string::_M_dispose();
      pFVar1 = stderr;
      if (iVar24 == -1) {
        piVar12 = __errno_location();
        pcVar25 = strerror(*piVar12);
        fprintf(pFVar1,"error opening %s: %s (%d)\n","trace",pcVar25,*piVar12);
      }
      else {
        if (DAT_00026200 == '\0') {
          do {
            sVar15 = sendfile64(iVar8,iVar24,(__off64_t *)0x0,0x4000000);
            pFVar1 = stderr;
          } while (0 < sVar15);
          if (sVar15 == -1) {
            piVar12 = __errno_location();
            pcVar25 = strerror(*piVar12);
            fprintf(pFVar1,"error dumping trace: %s (%d)\n",pcVar25,*piVar12);
          }
        }
        else {
          sStack_b0.__val[0] = *(ulong *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          sStack_b0.__val[1] = *(ulong *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          sStack_b0.__val[2] = *(ulong *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_b4.sa_handler = (__sighandler_t)0x0;
          sStack_b0.__val[3] = 0;
          sStack_b0.__val[5] = 0;
          sStack_b0.__val[7] = 0;
          sStack_b0.__val[9] = 0;
          sStack_b0.__val[0xb] = 0;
          sStack_b0.__val[4] = sStack_b0.__val[0];
          sStack_b0.__val[6] = sStack_b0.__val[0];
          sStack_b0.__val[8] = sStack_b0.__val[0];
          sStack_b0.__val[10] = sStack_b0.__val[0];
          sStack_b0.__val[0xc] = sStack_b0.__val[0];
          iVar10 = deflateInit_(&local_b4,0xffffffff,&DAT_00014436,0x38);
          if (iVar10 == 0) {
            local_cc = operator_new__(0x10000);
            local_c8 = operator_new__(0x10000);
            if (local_cc == (__sighandler_t)0x0) {
              fputs("couldn\'t allocate buffers\n",stderr);
              close(iVar24);
              FUN_00013770(&local_c8);
              FUN_00013770(&local_cc);
              goto LAB_000127e0;
            }
            sStack_b0.__val[3] = 0x10000;
            uVar26 = 0;
            sStack_b0.__val[2] = (ulong)local_c8;
            do {
              if (sStack_b0.__val[0] == 0) {
                uVar9 = read(iVar24,local_cc,0x10000);
                pFVar1 = stderr;
                if ((int)uVar9 < 0) {
                  piVar12 = __errno_location();
                  pcVar25 = strerror(*piVar12);
                  fprintf(pFVar1,"error reading trace: %s (%d)\n",pcVar25,*piVar12);
                  goto LAB_00012916;
                }
                if (uVar9 == 0) {
                  uVar26 = 4;
                }
                else {
                  local_b4.sa_handler = local_cc;
                  sStack_b0.__val[0] = uVar9;
                }
              }
              if (sStack_b0.__val[3] == 0) {
                uVar22 = write(iVar8,local_c8,0x10000);
                pFVar1 = stderr;
                if (uVar22 < 0x10000) {
                  piVar12 = __errno_location();
                  pcVar25 = strerror(*piVar12);
                  fprintf(pFVar1,"error writing deflated trace: %s (%d)\n",pcVar25,*piVar12);
                  sStack_b0.__val[3] = 0x10000;
                  goto LAB_00012916;
                }
                sStack_b0.__val[2] = (ulong)local_c8;
                sStack_b0.__val[3] = 0x10000;
              }
              iVar10 = deflate(&local_b4,uVar26);
            } while (iVar10 == 0);
            if (iVar10 != 1) {
              fprintf(stderr,"error deflating trace: %s\n",(char *)sStack_b0.__val[5]);
            }
LAB_00012916:
            if (sStack_b0.__val[3] < 0x10000) {
              sVar27 = 0x10000 - sStack_b0.__val[3];
              uVar22 = write(iVar8,local_c8,sVar27);
              pFVar1 = stderr;
              if (uVar22 < sVar27) {
                piVar12 = __errno_location();
                pcVar25 = strerror(*piVar12);
                fprintf(pFVar1,"error writing deflated trace: %s (%d)\n",pcVar25,*piVar12);
              }
            }
            iVar10 = deflateEnd(&local_b4);
            if (iVar10 != 0) {
              fprintf(stderr,"error cleaning up zlib: %d\n",iVar10);
            }
            FUN_00013770(&local_c8);
            FUN_00013770(&local_cc);
          }
          else {
            fprintf(stderr,"error initializing zlib: %d\n",iVar10);
          }
        }
        close(iVar24);
      }
LAB_000127e0:
      if (DAT_00026204 != (char *)0x0) {
        close(iVar8);
      }
    }
    else {
      puts("\ntrace aborted.");
      fflush(stdout);
    }
LAB_00012642:
    FUN_000134b0("trace");
LAB_0001264a:
    if (local_f8 != 0) {
      FUN_00012f58(0,0);
      FUN_00012fb0("");
      android::defaultServiceManager();
      (**(code **)(*local_d0 + 0x1c))((Vector<android::String16> *)&local_c8);
      for (uVar22 = 0; uVar22 < local_c0; uVar22 = uVar22 + 1) {
        (**(code **)(*local_d0 + 0x14))
                  ((sp<android::IBinder> *)&local_cc,local_d0,local_c4 + uVar22 * 4);
        if (local_cc != (__sighandler_t)0x0) {
          android::Parcel::Parcel((Parcel *)&local_b4);
          (**(code **)(*(int *)local_cc + 0x14))(local_cc,0x5f535052,&local_b4,0,0);
          android::Parcel::~Parcel((Parcel *)&local_b4);
        }
        android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_cc);
      }
      android::Vector<android::String16>::~Vector((Vector<android::String16> *)&local_c8);
      android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_d0);
      if (uVar21 == 0) {
        FUN_000133f8();
        FUN_000133a8("options/overwrite",&DAT_0001443b);
        FUN_000133b0(1);
        FUN_00013448(0);
        FUN_00013544(0);
      }
    }
    return DAT_00026220;
  }
  fputs("--only_userspace can only be used with --async_start or --async_stop\n",stderr);
  goto LAB_000121f8;
LAB_00012194:
  do {
    if (puVar20[5] != 0) {
      if (puVar20[4] == 1) {
        uVar22 = FUN_000132a4();
        if (uVar22 == 0) goto LAB_000121a6;
      }
      else {
        uVar11 = FUN_000132a4();
        uVar22 = (uVar22 | uVar11) & 0xff;
      }
    }
    iVar8 = iVar8 + 1;
    puVar20 = puVar20 + 2;
  } while (iVar8 != 0xb);
  if (uVar22 == 0) {
LAB_000121a6:
    pcVar16 = "error: category \"%s\" is not supported on this device.\n";
  }
  else {
    pcVar16 = "error: category \"%s\" requires root privileges.\n";
  }
LAB_000121dc:
  fprintf(stderr,pcVar16,pcVar25);
  fprintf(stderr,"error enabling tracing category \"%s\"\n",(char *)*puVar23);
LAB_000121f8:
  iVar8 = 1;
  goto LAB_000120de;
code_r0x00012228:
  switch(iVar8) {
  case 0x61:
    puVar23 = &DAT_00026174;
    break;
  case 0x62:
    iVar8 = atoi(optarg);
    piVar12 = &DAT_0002616c;
    goto LAB_000122c0;
  case 99:
    puVar19 = &DAT_00026221;
    goto LAB_000122ca;
  default:
    goto switchD_00012230_caseD_64;
  case 0x66:
    goto switchD_00012230_caseD_66;
  case 0x6b:
    puVar23 = &DAT_00026234;
    break;
  case 0x6e:
    puVar19 = &DAT_00026238;
    goto LAB_000122ca;
  case 0x6f:
    puVar23 = &DAT_00026204;
    break;
  case 0x73:
    iVar8 = atoi(optarg);
    piVar12 = (int *)&DAT_00026230;
    goto LAB_000122c0;
  case 0x74:
    iVar8 = atoi(optarg);
    piVar12 = (int *)&DAT_00026170;
LAB_000122c0:
    *piVar12 = iVar8;
    goto switchD_00012230_caseD_66;
  case 0x7a:
    puVar19 = &DAT_00026200;
LAB_000122ca:
    *puVar19 = 1;
    goto switchD_00012230_caseD_66;
  }
  *puVar23 = optarg;
  goto switchD_00012230_caseD_66;
switchD_00012230_caseD_64:
  fputc(10,stderr);
  FUN_00012e74(*param_2);
  goto LAB_000120da;
}
