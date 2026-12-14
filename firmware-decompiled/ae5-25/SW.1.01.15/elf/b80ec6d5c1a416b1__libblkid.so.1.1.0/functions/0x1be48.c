// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open64、__fxstat64、getpid、fprintf、FUN_0001be10，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001be48
// 地址：0x1be48
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0001be48(int param_1)

{
  FILE *pFVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  FILE *pFVar5;
  char *pcVar6;
  size_t sVar7;
  __pid_t _Var8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  long lVar13;
  char *pcVar14;
  char cVar15;
  uint uVar16;
  char *pcVar17;
  ulonglong uVar18;
  char *local_10d0;
  int local_10a8;
  char *pcStack_1094;
  stat64 sStack_1090;
  char local_1028 [4100];

  iVar3 = open64(*(char **)(param_1 + 0x1c),0x80000);
  if (iVar3 < 0) {
    return;
  }
  iVar4 = __fxstat64(3,iVar3,&sStack_1090);
  pFVar5 = stderr;
  if (-1 < iVar4) {
    if ((sStack_1090.st_mtim.tv_sec == *(int *)(param_1 + 0x14)) ||
       (*(int *)(param_1 + 0x18) << 0x1d < 0)) {
      if ((int)(DAT_0004f5b4 << 0x1d) < 0) {
        _Var8 = getpid();
        fprintf(pFVar5,"%d: %s: %8s: ",_Var8,"libblkid","CACHE");
        FUN_0001be10("skipping re-read of %s",*(undefined4 *)(param_1 + 0x1c));
      }
    }
    else {
      if ((int)(DAT_0004f5b4 << 0x1d) < 0) {
        _Var8 = getpid();
        fprintf(pFVar5,"%d: %s: %8s: ",_Var8,"libblkid","CACHE");
        FUN_0001be10("reading cache file %s",*(undefined4 *)(param_1 + 0x1c));
      }
      pFVar5 = fdopen(iVar3,"re");
      if (pFVar5 != (FILE *)0x0) {
        iVar3 = 0;
LAB_0001bee6:
        do {
          do {
            pcVar6 = fgets(local_1028,0x1000,pFVar5);
            if (pcVar6 == (char *)0x0) {
              fclose(pFVar5);
              *(__time_t *)(param_1 + 0x14) = sStack_1090.st_mtim.tv_sec;
              *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffb;
              return;
            }
            iVar3 = iVar3 + 1;
          } while (local_1028[0] == '\0');
          sVar7 = strlen(local_1028);
          while (uVar16 = sVar7 - 1, uVar16 < 0xffe) {
            if ((local_1028[uVar16] != '\\') ||
               (pcVar6 = fgets(local_1028 + uVar16,0x1000 - uVar16,pFVar5), pcVar6 == (char *)0x0))
            break;
            sVar7 = strlen(local_1028);
            iVar3 = iVar3 + 1;
          }
          pFVar1 = stderr;
          if ((int)(DAT_0004f5b4 << 0x15) < 0) {
            _Var8 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","READ");
            FUN_0001be10("line: %s",local_1028);
          }
          pcVar6 = (char *)FUN_0001bd98(local_1028);
          cVar15 = *pcVar6;
        } while (cVar15 == '#' || cVar15 == '\0');
        iVar4 = strncmp(pcVar6,"<device",7);
        pFVar1 = stderr;
        if (iVar4 != 0) goto code_r0x0001bf6c;
        if ((int)(DAT_0004f5b4 << 0x15) < 0) {
          _Var8 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","READ");
          FUN_0001be10("found device header: %8s",pcVar6);
          pcVar9 = strchr(pcVar6 + 7,0x3e);
          pFVar1 = stderr;
          if (pcVar9 != (char *)0x0) {
            local_10d0 = (char *)FUN_0001bd74(pcVar9 + 1);
            pcVar10 = (char *)FUN_0001bdd0();
            pFVar1 = stderr;
            if ((int)(DAT_0004f5b4 << 0x15) < 0) {
              _Var8 = getpid();
              sVar7 = (int)pcVar10 - (int)local_10d0;
              fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","READ");
              FUN_0001be10("device should be %*s",sVar7,local_10d0);
            }
            else {
              sVar7 = (int)pcVar10 - (int)local_10d0;
            }
            goto LAB_0001c0bc;
          }
          if ((int)(DAT_0004f5b4 << 0x15) < 0) {
            _Var8 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","READ");
            FUN_0001be10("blkid: short line parsing dev: %s",pcVar6 + 7);
            uVar16 = DAT_0004f5b4 & 0x400;
            goto LAB_0001bf76;
          }
          goto LAB_0001bee6;
        }
        pcVar9 = strchr(pcVar6 + 7,0x3e);
        if (pcVar9 == (char *)0x0) goto LAB_0001bee6;
        local_10d0 = (char *)FUN_0001bd74(pcVar9 + 1);
        pcVar10 = (char *)FUN_0001bdd0();
        sVar7 = (int)pcVar10 - (int)local_10d0;
LAB_0001c0bc:
        cVar15 = pcVar6[7];
        *pcVar9 = '\0';
        if (cVar15 == '>') {
          pcVar6 = pcVar10;
        }
        else {
          pcVar6 = pcVar6 + 8;
        }
        pcVar9 = strrchr(pcVar10,0x3c);
        if (pcVar9 == (char *)0x0) {
LAB_0001c346:
          pFVar1 = stderr;
          if ((int)(DAT_0004f5b4 << 0x15) < 0) {
            _Var8 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","READ");
            FUN_0001be10("blkid: missing </device> ending: %s",pcVar10);
            goto LAB_0001c100;
          }
          if ((int)sVar7 < 2) goto LAB_0001bee6;
        }
        else {
          pcVar9 = (char *)FUN_0001bd74();
          iVar4 = strncmp(pcVar9,"</device>",9);
          pFVar1 = stderr;
          if (iVar4 != 0) goto LAB_0001c346;
          if ((int)(DAT_0004f5b4 << 0x15) < 0) {
            _Var8 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","READ");
            FUN_0001be10("found device trailer %9s",pcVar9);
          }
          pcVar9[9] = '\0';
LAB_0001c100:
          pFVar1 = stderr;
          if ((int)sVar7 < 2) {
            if ((int)(DAT_0004f5b4 << 0x15) < 0) {
              _Var8 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","READ");
              FUN_0001be10("blkid: empty device name: %s",pcVar6);
              uVar16 = DAT_0004f5b4 & 0x400;
              goto LAB_0001bf76;
            }
            goto LAB_0001bee6;
          }
        }
        pcVar9 = strndup(local_10d0,sVar7);
        pFVar1 = stderr;
        if (pcVar9 == (char *)0x0) goto LAB_0001bf72;
        if ((int)(DAT_0004f5b4 << 0x15) < 0) {
          _Var8 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","READ");
          FUN_0001be10("found dev %s",pcVar9);
        }
        iVar4 = blkid_get_dev(param_1,pcVar9,1);
        if (iVar4 == 0) {
          free(pcVar9);
          uVar16 = DAT_0004f5b4 & 0x400;
          goto LAB_0001bf76;
        }
        free(pcVar9);
LAB_0001c142:
        pcVar9 = strchr(pcVar6,0x3d);
        if (pcVar9 == (char *)0x0) {
          if (*(int *)(iVar4 + 0x1c) != 0) goto LAB_0001bee6;
          local_10a8 = 0;
          if ((int)(DAT_0004f5b4 << 0x15) < 0) goto LAB_0001c42e;
          FUN_00016b9c(iVar4);
          goto LAB_0001bee6;
        }
        *pcVar9 = '\0';
        pcVar10 = (char *)FUN_0001bd98(pcVar6);
        pcVar9 = (char *)FUN_0001bd74(pcVar9 + 1);
        if (*pcVar9 == '\"') {
          cVar15 = pcVar9[1];
          pcVar11 = pcVar9 + 1;
          if (cVar15 != '\0') {
            pcVar2 = pcVar11;
            pcVar6 = pcVar11;
            do {
              while (pcVar14 = pcVar2, cVar15 == '\\') {
                pcVar17 = pcVar6 + 2;
                *pcVar14 = pcVar6[1];
                cVar15 = pcVar6[2];
                pcVar2 = pcVar14 + 1;
                pcVar6 = pcVar17;
                if (cVar15 == '\0') goto LAB_0001c1b0;
              }
              *pcVar14 = cVar15;
              if (cVar15 == '\"') goto LAB_0001c1ba;
              cVar15 = pcVar6[1];
              pcVar6 = pcVar6 + 1;
              pcVar2 = pcVar14 + 1;
            } while (cVar15 != '\0');
LAB_0001c1b0:
            pcVar14 = pcVar14 + 1;
            if (*pcVar14 == '\"') {
LAB_0001c1ba:
              pcVar6 = pcVar6 + 1;
              *pcVar14 = '\0';
              pcVar9 = pcVar11;
              goto joined_r0x0001c1c6;
            }
          }
          pFVar1 = stderr;
          if (-1 < (int)(DAT_0004f5b4 << 0x15)) {
            if (*(int *)(iVar4 + 0x1c) != 0) goto LAB_0001bee6;
            goto LAB_0001c2b6;
          }
          _Var8 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","READ");
          FUN_0001be10("unbalanced quotes at: %s",pcVar9);
          local_10a8 = -0xe;
          goto LAB_0001c2a4;
        }
        pcVar6 = (char *)FUN_0001bdd0();
        if (*pcVar6 != '\0') {
          *pcVar6 = '\0';
          pcVar6 = pcVar6 + 1;
        }
joined_r0x0001c1c6:
        pFVar1 = stderr;
        if ((int)(DAT_0004f5b4 << 0x15) < 0) {
          _Var8 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","READ");
          FUN_0001be10("tag: %s=\"%s\"",pcVar10,pcVar9);
        }
        iVar12 = strcmp(pcVar10,"DEVNO");
        if (iVar12 == 0) {
          uVar18 = strtoull(pcVar9,(char **)0x0,0);
          *(ulonglong *)(iVar4 + 0x28) = uVar18;
          goto LAB_0001c142;
        }
        iVar12 = strcmp(pcVar10,"PRI");
        if (iVar12 == 0) {
          lVar13 = strtol(pcVar9,(char **)0x0,0);
          *(long *)(iVar4 + 0x20) = lVar13;
          goto LAB_0001c142;
        }
        iVar12 = strcmp(pcVar10,"TIME");
        if (iVar12 == 0) {
          pcStack_1094 = (char *)0x0;
          uVar18 = strtoull(pcVar9,&pcStack_1094,0);
          *(int *)(iVar4 + 0x30) = (int)uVar18;
          if ((pcStack_1094 != (char *)0x0) && (*pcStack_1094 == '.')) {
            uVar18 = strtoull(pcStack_1094 + 1,(char **)0x0,0);
            *(int *)(iVar4 + 0x34) = (int)uVar18;
          }
          goto LAB_0001c142;
        }
        sVar7 = strlen(pcVar9);
        local_10a8 = FUN_0001d1f0(iVar4,pcVar10,pcVar9,sVar7);
        if (-1 < local_10a8) goto LAB_0001c142;
LAB_0001c2a4:
        if (*(int *)(iVar4 + 0x1c) == 0) {
          if ((int)(DAT_0004f5b4 << 0x15) < 0) {
LAB_0001c42e:
            pFVar1 = stderr;
            _Var8 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","READ");
            FUN_0001be10("blkid: device %s has no TYPE",*(undefined4 *)(iVar4 + 0x14));
            FUN_00016b9c(iVar4);
            if (local_10a8 == 0) goto LAB_0001bee6;
          }
          else {
LAB_0001c2b6:
            FUN_00016b9c(iVar4);
          }
        }
        goto LAB_0001bf72;
      }
    }
  }
  close(iVar3);
  return;
code_r0x0001bf6c:
  if (cVar15 == '<') goto LAB_0001bee6;
LAB_0001bf72:
  uVar16 = DAT_0004f5b4 & 0x400;
LAB_0001bf76:
  pFVar1 = stderr;
  if (uVar16 != 0) {
    _Var8 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var8,"libblkid","READ");
    FUN_0001be10("blkid: bad format on line %d",iVar3);
  }
  goto LAB_0001bee6;
}
