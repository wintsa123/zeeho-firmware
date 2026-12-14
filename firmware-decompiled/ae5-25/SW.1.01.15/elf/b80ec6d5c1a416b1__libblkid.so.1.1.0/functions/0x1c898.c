// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_0001c860、FUN_0001625c、strncmp，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001c898
// 地址：0x1c898
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0001c898(int *param_1)

{
  FILE *pFVar1;
  int iVar2;
  FILE *pFVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  __pid_t _Var8;
  int *piVar9;
  int *piVar10;
  char *__s1;
  char *pcVar11;
  char *local_a4;
  char *local_9c;
  stat64 sStack_90;

  pFVar3 = stderr;
  if ((param_1 == (int *)*param_1) || (-1 < param_1[6] << 0x1d)) {
    if (DAT_0004f5b4 << 0x14 < 0) {
      _Var8 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var8,"libblkid","SAVE");
      FUN_0001c860("skipping cache file write");
      return 0;
    }
    return 0;
  }
  __s1 = (char *)param_1[7];
  if ((__s1 == (char *)0x0) && (__s1 = (char *)FUN_0001625c(0), __s1 == (char *)0x0)) {
    return -0x16;
  }
  iVar2 = strncmp(__s1,"/run/blkid/",0xb);
  if (((iVar2 == 0) && (iVar2 = __xstat64(3,"/run/blkid",&sStack_90), iVar2 != 0)) &&
     (piVar9 = __errno_location(), *piVar9 == 2)) {
    iVar2 = mkdir("/run/blkid",0x1ed);
    pFVar3 = stderr;
    if ((iVar2 != 0) && (*piVar9 != 0x11)) {
      if (DAT_0004f5b4 << 0x14 < 0) {
        _Var8 = getpid();
        fprintf(pFVar3,"%d: %s: %8s: ",_Var8,"libblkid","SAVE");
        FUN_0001c860("can\'t create %s directory for cache file","/run/blkid");
        return 0;
      }
      return 0;
    }
  }
  iVar2 = __xstat64(3,__s1,&sStack_90);
  if (iVar2 < 0) {
    piVar9 = __errno_location();
    if (*piVar9 != 2) {
LAB_0001ca7c:
      pFVar3 = stderr;
      if (DAT_0004f5b4 << 0x14 < 0) {
        _Var8 = getpid();
        fprintf(pFVar3,"%d: %s: %8s: ",_Var8,"libblkid","SAVE");
        FUN_0001c860("can\'t write to cache file %s",__s1);
        return 0;
      }
      return 0;
    }
LAB_0001c8ee:
    local_9c = (char *)0x0;
LAB_0001c8fc:
    pFVar3 = fopen64(__s1,"we");
    local_a4 = __s1;
    if (DAT_0004f5b4 << 0x14 < 0) goto LAB_0001cc5e;
  }
  else {
    if (iVar2 != 0) goto LAB_0001c8ee;
    iVar4 = access(__s1,2);
    if (iVar4 < 0) goto LAB_0001ca7c;
    if ((sStack_90.st_mode & 0xf000) != 0x8000) goto LAB_0001c8ee;
    sVar7 = strlen(__s1);
    local_a4 = malloc(sVar7 + 8);
    if (local_a4 == (char *)0x0) goto LAB_0001c8ee;
    sprintf(local_a4,"%s-XXXXXX",__s1);
    iVar4 = FUN_0002a264(local_a4);
    local_9c = local_a4;
    if (iVar4 < 0) goto LAB_0001c8fc;
    iVar5 = fchmod(iVar4,0x1a4);
    pFVar3 = stderr;
    if (iVar5 != 0) {
      if (DAT_0004f5b4 << 0x14 < 0) {
        _Var8 = getpid();
        fprintf(pFVar3,"%d: %s: %8s: ",_Var8,"libblkid","SAVE");
        FUN_0001c860("%s: fchmod failed",__s1);
      }
      close(iVar4);
      goto LAB_0001c8fc;
    }
    pFVar3 = fdopen(iVar4,"we");
    if (pFVar3 == (FILE *)0x0) {
      close(iVar4);
      goto LAB_0001c8fc;
    }
    if (-1 < DAT_0004f5b4 << 0x14) {
      piVar9 = (int *)*param_1;
      if (param_1 == piVar9) {
LAB_0001caf4:
        iVar2 = 1;
        param_1[6] = param_1[6] & 0xfffffffb;
      }
      else {
        do {
          pFVar1 = stderr;
          if ((piVar9[7] != 0) && ((piVar9[0xe] & 8U) == 0)) {
            if (*(char *)piVar9[5] == '/') {
              if (DAT_0004f5b4 << 0x14 < 0) {
                _Var8 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","SAVE");
                pcVar11 = (char *)piVar9[7];
                if (pcVar11 == (char *)0x0) {
                  pcVar11 = "(null)";
                }
                FUN_0001c860("device %s, type %s",piVar9[5],pcVar11);
              }
              fprintf(pFVar3,"<device DEVNO=\"0x%04lx\" TIME=\"%ld.%ld\"",piVar9[10],piVar9[0xc],
                      piVar9[0xd]);
              if (piVar9[8] != 0) {
                fprintf(pFVar3," PRI=\"%d\"",piVar9[8]);
              }
              for (piVar10 = (int *)piVar9[2]; piVar10 != piVar9 + 2; piVar10 = (int *)*piVar10) {
                fputc(0x20,pFVar3);
                fputs((char *)piVar10[4],pFVar3);
                fputc(0x3d,pFVar3);
                iVar2 = piVar10[5];
                fputc(0x22,pFVar3);
                if (iVar2 != 0) {
                  pcVar11 = (char *)(iVar2 + -1);
                  while( true ) {
                    pcVar11 = pcVar11 + 1;
                    iVar2 = (int)*pcVar11;
                    if (iVar2 == 0) break;
                    if (iVar2 == 0x5c || iVar2 == 0x22) {
                      fputc(0x5c,pFVar3);
                      iVar2 = (int)*pcVar11;
                    }
                    fputc(iVar2,pFVar3);
                  }
                }
                fputc(0x22,pFVar3);
              }
              iVar2 = 0;
              fprintf(pFVar3,">%s</device>\n",(char *)piVar9[5]);
            }
            else {
              iVar2 = 0;
            }
          }
          piVar9 = (int *)*piVar9;
joined_r0x0001c922:
        } while (param_1 != piVar9);
        if (-1 < iVar2) goto LAB_0001caf4;
      }
      iVar4 = __fpending(pFVar3);
      iVar5 = ferror(pFVar3);
      iVar6 = fclose(pFVar3);
      if (iVar5 == 0) {
        if ((iVar6 != 0) && ((iVar4 != 0 || (piVar9 = __errno_location(), *piVar9 != 9))))
        goto LAB_0001ccf4;
      }
      else {
        if ((iVar6 == 0) && (piVar9 = __errno_location(), *piVar9 != 0x20)) {
          *piVar9 = 0;
        }
LAB_0001ccf4:
        pFVar3 = stderr;
        if (DAT_0004f5b4 << 0x14 < 0) {
          _Var8 = getpid();
          fprintf(pFVar3,"%d: %s: %8s: ",_Var8,"libblkid","SAVE");
          FUN_0001c860("write failed: %s",__s1);
        }
      }
      if (local_a4 != __s1) {
        if (iVar2 < 0) {
          unlink(local_a4);
          pFVar3 = stderr;
          if (DAT_0004f5b4 << 0x14 < 0) {
            _Var8 = getpid();
            fprintf(pFVar3,"%d: %s: %8s: ",_Var8,"libblkid","SAVE");
            FUN_0001c860("unlinked temp cache %s",local_a4);
          }
        }
        else {
          sVar7 = strlen(__s1);
          pcVar11 = malloc(sVar7 + 5);
          if (pcVar11 != (char *)0x0) {
            sprintf(pcVar11,"%s.old",__s1);
            unlink(pcVar11);
            iVar4 = link(__s1,pcVar11);
            pFVar3 = stderr;
            if ((iVar4 != 0) && (DAT_0004f5b4 << 0x14 < 0)) {
              _Var8 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var8,"libblkid","SAVE");
              FUN_0001c860("can\'t link %s to %s",__s1,pcVar11);
            }
            free(pcVar11);
          }
          iVar4 = rename(local_a4,__s1);
          pFVar3 = stderr;
          if (iVar4 == 0) {
            if (DAT_0004f5b4 << 0x14 < 0) {
              _Var8 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var8,"libblkid","SAVE");
              FUN_0001c860("moved temp cache %s",local_a4);
            }
          }
          else {
            piVar9 = __errno_location();
            pFVar3 = stderr;
            iVar2 = *piVar9;
            if (DAT_0004f5b4 << 0x14 < 0) {
              _Var8 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var8,"libblkid","SAVE");
              FUN_0001c860("can\'t rename %s to %s",local_a4,__s1);
            }
          }
        }
      }
      goto LAB_0001cb96;
    }
LAB_0001cc5e:
    pFVar1 = stderr;
    _Var8 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","SAVE");
    FUN_0001c860("writing cache file %s (really %s)",__s1,local_a4);
  }
  if (pFVar3 != (FILE *)0x0) {
    piVar9 = (int *)*param_1;
    goto joined_r0x0001c922;
  }
  piVar9 = __errno_location();
  iVar2 = *piVar9;
LAB_0001cb96:
  free(local_9c);
  if ((char *)param_1[7] == __s1) {
    return iVar2;
  }
  free(__s1);
  return iVar2;
}
