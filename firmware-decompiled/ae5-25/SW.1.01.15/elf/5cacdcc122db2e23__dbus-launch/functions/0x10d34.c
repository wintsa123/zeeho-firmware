// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、fwrite、exit、printf、nCopyright，使用字符串 "--help"，并访问全局量 LAB_0001179a，根据条件分支处理。
// 名称：FUN_00010d34
// 地址：0x10d34
// 组件：dbus-launch
// 反编译器：Ghidra 12.2

void FUN_00010d34(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  FILE *pFVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  __pid_t _Var14;
  __pid_t _Var15;
  char *pcVar16;
  uint uVar17;
  char **__argv;
  ssize_t sVar18;
  char *__s;
  size_t sVar19;
  __fd_mask *p_Var20;
  int iVar21;
  undefined4 *puVar22;
  char *pcVar23;
  char **ppcVar24;
  int local_470;
  int local_44c;
  int local_448;
  int local_444;
  int local_440;
  int local_43c;
  int local_438;
  fd_set local_434;
  fd_set local_3b4;
  sigset_t local_334;
  _union_1051 local_2b4;
  undefined1 auStack_2b0 [128];
  size_t local_230;
  char acStack_228 [516];

  if (param_1 < 2) {
    bVar9 = false;
    iVar11 = 0;
    local_470 = 0;
    pcVar13 = (char *)0x0;
    bVar8 = false;
    bVar7 = false;
    bVar2 = false;
    bVar6 = false;
  }
  else {
    bVar7 = false;
    bVar2 = false;
    bVar3 = false;
    bVar4 = false;
    iVar21 = 1;
    bVar5 = false;
    bVar6 = false;
    bVar9 = false;
    bVar8 = false;
    local_470 = 0;
    puVar22 = param_2;
    pcVar16 = (char *)0x0;
    do {
      while( true ) {
        puVar22 = puVar22 + 1;
        pcVar23 = (char *)*puVar22;
        iVar11 = strcmp(pcVar23,"--help");
        if ((iVar11 == 0) ||
           ((cVar1 = *pcVar23, cVar1 == '-' &&
            (((pcVar23[1] == 'h' && (pcVar23[2] == '\0')) ||
             ((pcVar23[1] == '?' && (pcVar23[2] == '\0')))))))) {
          fwrite("dbus-launch [--version] [--help] [--sh-syntax] [--csh-syntax] [--auto-syntax] [--binary-syntax] [--close-stderr] [--exit-with-session] [--autolaunch=MACHINEID] [--config-file=FILENAME] [PROGRAM] [ARGS...]\n"
                 ,1,0xcd,stderr);
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        iVar11 = strcmp(pcVar23,"--auto-syntax");
        if (iVar11 == 0) break;
        if ((((cVar1 == '-') && (pcVar23[1] == 'c')) && (pcVar23[2] == '\0')) ||
           (iVar11 = strcmp(pcVar23,"--csh-syntax"), iVar11 == 0)) {
          bVar6 = true;
        }
        else if ((((cVar1 == '-') && (pcVar23[1] == 's')) && (pcVar23[2] == '\0')) ||
                (iVar11 = strcmp(pcVar23,"--sh-syntax"), iVar11 == 0)) {
          bVar5 = true;
        }
        else {
          iVar11 = strcmp(pcVar23,"--binary-syntax");
          if (iVar11 == 0) {
            bVar9 = true;
          }
          else {
            iVar11 = strcmp(pcVar23,"--version");
            if (iVar11 == 0) {
              printf("D-Bus Message Bus Launcher %s\nCopyright (C) 2003 Red Hat, Inc.\nThis is free software; see the source for copying conditions.\nThere is NO warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.\n"
                     ,"1.8.18");
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            iVar11 = strcmp(pcVar23,"--exit-with-session");
            if (iVar11 == 0) {
              bVar8 = true;
            }
            else {
              iVar11 = strcmp(pcVar23,"--close-stderr");
              if (iVar11 == 0) {
                bVar7 = true;
              }
              else {
                iVar11 = strncmp(pcVar23,"--autolaunch=",0xd);
                if (iVar11 == 0) {
                  if (bVar3) {
LAB_0001179a:
                    fwrite("--autolaunch given twice\n",1,0x19,stderr);
                    /* WARNING: Subroutine does not return */
                    exit(1);
                  }
                  pcVar13 = strchr(pcVar23,0x3d);
                  bVar3 = true;
                  FUN_00011b74(pcVar13 + 1);
                }
                else if ((pcVar16 == (char *)0x0) ||
                        (iVar11 = strcmp(pcVar16,"--autolaunch"), iVar11 != 0)) {
                  iVar11 = strcmp(pcVar23,"--autolaunch");
                  if (iVar11 == 0) {
LAB_00011100:
                    bVar2 = true;
                  }
                  else {
                    iVar11 = strncmp(pcVar23,"--config-file=",0xe);
                    if (iVar11 == 0) {
                      if (local_470 != 0) {
LAB_0001175a:
                        fwrite("--config-file given twice\n",1,0x1a,stderr);
                    /* WARNING: Subroutine does not return */
                        exit(1);
                      }
                      pcVar13 = strchr(pcVar23,0x3d);
                      local_470 = FUN_00011b50(pcVar13 + 1);
                    }
                    else {
                      if ((pcVar16 == (char *)0x0) ||
                         (iVar11 = strcmp(pcVar16,"--config-file"), iVar11 != 0)) {
                        iVar11 = strcmp(pcVar23,"--config-file");
                        if (iVar11 == 0) goto LAB_00011100;
                        if (*pcVar23 == '-') {
                          iVar11 = strcmp(pcVar23,"--");
                          if (iVar11 != 0) {
                            fprintf(stderr,"Option `%s\' is unknown.\n",pcVar23);
                    /* WARNING: Subroutine does not return */
                            exit(1);
                          }
                          iVar11 = iVar21 + 2;
                          pcVar13 = (char *)param_2[iVar21 + 1];
                        }
                        else {
                          iVar11 = iVar21 + 1;
                          pcVar13 = pcVar23;
                        }
                        goto LAB_00010e06;
                      }
                      if (local_470 != 0) goto LAB_0001175a;
                      local_470 = FUN_00011b50(pcVar23);
                      bVar2 = false;
                    }
                  }
                }
                else {
                  if (bVar3) goto LAB_0001179a;
                  FUN_00011b74(pcVar23);
                  bVar3 = true;
                  bVar2 = false;
                }
              }
            }
          }
        }
        iVar21 = iVar21 + 1;
        pcVar16 = pcVar23;
        if (param_1 == iVar21) goto LAB_00010dfe;
      }
      iVar21 = iVar21 + 1;
      bVar4 = true;
      pcVar16 = pcVar23;
    } while (param_1 != iVar21);
LAB_00010dfe:
    iVar11 = 0;
    pcVar13 = (char *)0x0;
    pcVar16 = pcVar23;
LAB_00010e06:
    if (bVar2) {
      fprintf(stderr,"Option `%s\' requires an argument.\n",pcVar16);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    bVar2 = bVar5;
    if (bVar4) {
      pcVar16 = getenv("SHELL");
      bVar2 = true;
      if (pcVar16 != (char *)0x0) {
        sVar19 = strlen(pcVar16);
        iVar21 = strncmp(pcVar16 + (sVar19 - 3),"csh",3);
        if (iVar21 == 0) {
          bVar6 = true;
          bVar2 = bVar5;
        }
      }
    }
    if (bVar3) {
      fwrite("Autolaunch requested, but X11 support not compiled in.\nCannot continue.\n",1,0x48,
             stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
  }
  iVar21 = pipe(&local_44c);
  if (((iVar21 < 0) || (iVar21 = pipe(&local_43c), iVar21 < 0)) ||
     (iVar21 = pipe(&local_444), iVar21 < 0)) {
    pFVar10 = stderr;
    piVar12 = __errno_location();
    pcVar13 = strerror(*piVar12);
    fprintf(pFVar10,"Failed to create pipe: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  _Var14 = fork();
  if (_Var14 < 0) {
LAB_00011166:
    pFVar10 = stderr;
    piVar12 = __errno_location();
    pcVar13 = strerror(*piVar12);
    fprintf(pFVar10,"Failed to fork: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if (_Var14 == 0) {
    if (bVar7) {
      fflush(stderr);
      iVar11 = open("/dev/null",2);
      if (iVar11 == -1) {
        piVar12 = __errno_location();
        pFVar10 = stderr;
        pcVar13 = strerror(*piVar12);
        fprintf(pFVar10,"Internal error: cannot open /dev/null: %s",pcVar13);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      close(2);
      iVar21 = dup2(iVar11,2);
      if (iVar21 == -1) {
LAB_00011732:
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      close(iVar11);
    }
    _Var14 = fork();
    if (_Var14 < 0) goto LAB_00011166;
    if (_Var14 == 0) {
      close(local_44c);
      close(local_43c);
      close(local_444);
      close(local_440);
      sprintf((char *)&local_2b4,"%d",local_448);
      sprintf(acStack_228,"%d",local_438);
      if (local_470 == 0) {
        pcVar13 = "--session";
      }
      else {
        pcVar13 = "--config-file";
      }
      execl("/usr/local/bin/dbus-daemon","/usr/local/bin/dbus-daemon","--fork","--print-pid",
            &local_2b4,"--print-address",acStack_228,pcVar13,local_470,0);
      pFVar10 = stderr;
      piVar12 = __errno_location();
      pcVar16 = strerror(*piVar12);
      fprintf(pFVar10,
              "Failed to execute message bus daemon %s: %s.  Will try again without full path.\n",
              "/usr/local/bin/dbus-daemon",pcVar16);
      execlp("dbus-daemon","dbus-daemon","--fork","--print-pid",&local_2b4,"--print-address",
             acStack_228,pcVar13,local_470,0);
      pFVar10 = stderr;
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Failed to execute message bus daemon: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    close(local_44c);
    close(local_448);
    close(local_43c);
    close(local_438);
    close(local_440);
    iVar11 = chdir("/");
    pFVar10 = stderr;
    if (iVar11 < 0) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Could not change to root directory: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    iVar11 = open("/dev/null",2);
    pFVar10 = stderr;
    if (iVar11 < 0) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Failed to open /dev/null: %s\n",pcVar13);
    }
    else {
      if (!bVar8) {
        dup2(iVar11,0);
      }
      dup2(iVar11,1);
      pcVar13 = getenv("DBUS_DEBUG_OUTPUT");
      if ((pcVar13 == (char *)0x0) || (*pcVar13 == '\0')) {
        dup2(iVar11,2);
      }
      close(iVar11);
    }
    _Var15 = fork();
    pFVar10 = stderr;
    if (_Var15 < 0) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"fork() failed in babysitter: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (_Var15 == 0) {
      sVar19 = 4;
      iVar11 = 0;
      do {
        sVar18 = read(local_444,(void *)((int)&DAT_000230c4 + iVar11),sVar19);
        if (sVar18 < 0) {
          piVar12 = __errno_location();
          pFVar10 = stderr;
          if (*piVar12 != 4) {
            pcVar13 = strerror(*piVar12);
            fprintf(pFVar10,"Error in dbus-launch reading PID from bus daemon: %s\n",pcVar13);
            goto LAB_00011732;
          }
        }
        else {
          if (sVar18 == 0) goto LAB_0001195c;
          iVar11 = iVar11 + sVar18;
        }
        sVar19 = 4 - iVar11;
      } while (sVar19 != 0);
      if (bVar8) {
        DAT_000230d4 = sVar19;
        sigemptyset(&local_334);
        local_2b4.sa_handler = (__sighandler_t)&LAB_00011a3c_1;
        memcpy(auStack_2b0,&local_334,0x80);
        local_230 = sVar19;
        sigaction(1,(sigaction *)&local_2b4,(sigaction *)0x0);
        sigaction(0xf,(sigaction *)&local_2b4,(sigaction *)0x0);
        sigaction(2,(sigaction *)&local_2b4,(sigaction *)0x0);
        iVar11 = isatty(0);
        if (iVar11 != 0) {
LAB_000118a8:
          do {
            iVar11 = 0;
            p_Var20 = local_434.fds_bits;
            do {
              iVar11 = iVar11 + 1;
              *p_Var20 = 0;
              p_Var20 = p_Var20 + 1;
            } while (iVar11 != 0x20);
            iVar11 = 0;
            p_Var20 = local_3b4.fds_bits;
            do {
              iVar11 = iVar11 + 1;
              *p_Var20 = 0;
              p_Var20 = p_Var20 + 1;
            } while (iVar11 != 0x20);
            local_434.fds_bits[0] = local_434.fds_bits[0] | 1;
            local_3b4.fds_bits[0] = local_3b4.fds_bits[0] | 1;
            select(1,&local_434,(fd_set *)0x0,&local_3b4,(timeval *)0x0);
            sVar19 = DAT_000230d4;
            if (DAT_000230d4 == 0) {
              if (local_434.fds_bits[0] << 0x1f < 0) goto LAB_000118f8;
              if (-1 < local_3b4.fds_bits[0] << 0x1f) goto LAB_000118a8;
            }
            do {
              FUN_00011bb0(0);
LAB_000118f8:
              sVar18 = read(sVar19,acStack_228,0x200);
              piVar12 = __errno_location();
              pFVar10 = stderr;
            } while (sVar18 == 0);
          } while ((-1 < sVar18) || (*piVar12 == 4));
          pcVar13 = strerror(*piVar12);
          fprintf(pFVar10,"dbus-launch: error reading from stdin: %s\n",pcVar13);
          FUN_00011bb0(sVar19);
        }
        fwrite("No terminal on standard input and no X display; cannot attach message bus to session lifetime\n"
               ,1,0x5e,stderr);
        FUN_00011bb0(1);
LAB_0001195c:
        fwrite("EOF in dbus-launch reading PID from bus daemon\n",1,0x2f,stderr);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
    }
    else {
      iVar11 = FUN_00011a58(_Var14);
      if (iVar11 < 0) {
        fwrite("Failed waitpid() waiting for bus daemon\'s parent\n",1,0x31,stderr);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
    }
  }
  else {
    close(local_448);
    close(local_438);
    close(local_444);
    iVar21 = FUN_00011a58(_Var14);
    pFVar10 = stderr;
    if (iVar21 < 0) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Failed to waitpid() for babysitter intermediate process: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    iVar21 = FUN_00011a7c(local_43c,acStack_228,0x200);
    pFVar10 = stderr;
    if (iVar21 == 1) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Error in dbus-launch reading address from bus daemon: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (iVar21 == 2) {
      fwrite("EOF in dbus-launch reading address from bus daemon\n",1,0x33,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    close(local_43c);
    iVar21 = FUN_00011a7c(local_44c,&local_2b4,0x40);
    pFVar10 = stderr;
    if (iVar21 == 1) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Error reading PID from bus daemon: %s\n",pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (iVar21 == 2) {
      fwrite("EOF reading PID from bus daemon\n",1,0x20,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_434.fds_bits[0] = 0;
    uVar17 = strtol((char *)&local_2b4,(char **)&local_434,0);
    pFVar10 = stderr;
    if (((_union_1051 *)local_434.fds_bits[0] == (_union_1051 *)0x0) ||
       ((_union_1051 *)local_434.fds_bits[0] == &local_2b4)) {
      piVar12 = __errno_location();
      pcVar13 = strerror(*piVar12);
      fprintf(pFVar10,"Failed to parse bus PID \"%s\": %s\n",(char *)&local_2b4,pcVar13);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    DAT_000230c4 = uVar17;
    close(local_44c);
    local_334.__val[0] = uVar17;
    FUN_00011ad0(local_440,&local_334,4);
    close(local_440);
    if (pcVar13 != (char *)0x0) {
      sVar19 = strlen(acStack_228);
      pcVar16 = malloc(sVar19 + 0x1a);
      __argv = malloc(((param_1 - iVar11) + 2) * 4);
      if (pcVar16 != (char *)0x0) {
        if (__argv == (char **)0x0) {
          if (pcVar16 == (char *)0x0) goto LAB_00011576;
        }
        else {
          pcVar23 = (char *)FUN_00011b50(pcVar13);
          *__argv = pcVar23;
          if (pcVar23 != (char *)0x0) {
            iVar21 = 1;
            while( true ) {
              if (param_1 - iVar11 < iVar21) {
                __argv[iVar21] = (char *)0x0;
                builtin_strncpy(pcVar16,"DBUS_SESSION_BUS_ADDRESS=",0x19);
                strcpy(pcVar16 + 0x19,acStack_228);
                putenv(pcVar16);
                execvp(pcVar13,__argv);
                pFVar10 = stderr;
                piVar12 = __errno_location();
                pcVar16 = strerror(*piVar12);
                fprintf(pFVar10,"Couldn\'t exec %s: %s\n",pcVar13,pcVar16);
                    /* WARNING: Subroutine does not return */
                exit(1);
              }
              __s = (char *)param_2[iVar11 + iVar21 + -1];
              sVar19 = strlen(__s);
              pcVar23 = malloc(sVar19 + 1);
              __argv[iVar21] = pcVar23;
              if (pcVar23 == (char *)0x0) break;
              iVar21 = iVar21 + 1;
              strncpy(pcVar23,__s,sVar19 + 1);
            }
            ppcVar24 = __argv + iVar21;
            while (ppcVar24 = ppcVar24 + -1, __argv != ppcVar24) {
              free(*ppcVar24);
            }
          }
        }
        free(pcVar16);
      }
LAB_00011576:
      if (__argv != (char **)0x0) {
        free(__argv);
      }
      fwrite("Out of memory!",1,0xe,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_3b4.fds_bits[0] = uVar17;
    local_334.__val[0] = (ulong)pcVar13;
    if (bVar9) {
      sVar19 = strlen(acStack_228);
      FUN_00011ad0(1,acStack_228,sVar19 + 1);
      FUN_00011ad0(1,&local_3b4,4);
      FUN_00011ad0(1,&local_334,4);
    }
    else {
      if (bVar6) {
        printf("setenv DBUS_SESSION_BUS_ADDRESS \'%s\';\n",acStack_228);
        printf("set DBUS_SESSION_BUS_PID=%ld;\n",local_3b4.fds_bits[0]);
        if ((char *)local_334.__val[0] != (char *)0x0) {
          printf("set DBUS_SESSION_BUS_WINDOWID=%ld;\n",local_334.__val[0]);
        }
      }
      else if (bVar2) {
        printf("DBUS_SESSION_BUS_ADDRESS=\'%s\';\n",acStack_228);
        puts("export DBUS_SESSION_BUS_ADDRESS;");
        printf("DBUS_SESSION_BUS_PID=%ld;\n",local_3b4.fds_bits[0]);
        if ((char *)local_334.__val[0] != (char *)0x0) {
          printf("DBUS_SESSION_BUS_WINDOWID=%ld;\n",local_334.__val[0]);
        }
      }
      else {
        printf("DBUS_SESSION_BUS_ADDRESS=%s\n",acStack_228);
        printf("DBUS_SESSION_BUS_PID=%ld\n",local_3b4.fds_bits[0]);
        if ((char *)local_334.__val[0] != (char *)0x0) {
          printf("DBUS_SESSION_BUS_WINDOWID=%ld\n",local_334.__val[0]);
        }
      }
      fflush(stdout);
    }
    fflush(stdout);
    fflush(stderr);
    close(1);
    close(2);
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}
