// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、strlen、mkdir、__errno_location、direct_messages_perror，使用字符串 "Inspector/Init: Could not create directory \'…"，并访问全局量 LAB_00010c70，根据条件分支处理。
// 名称：FUN_00010c00
// 地址：0x10c00
// 组件：dfbinspector
// 反编译器：Ghidra 12.2

int FUN_00010c00(void)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  FILE *pFVar6;
  int iVar7;
  int __c;
  char *pcVar8;
  size_t param1;
  char *pcVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  char acStack_25c [128];
  int *local_1d8;
  uint *local_1d4;
  int *local_1cc;
  undefined4 local_1c8 [2];
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  uint local_1b8;
  int local_188 [29];
  uint local_114;
  uint local_110;
  uint local_10c;
  char acStack_104 [48];
  char acStack_d4 [64];
  int local_94;
  int iStack_90;
  char acStack_8c [40];
  char acStack_64 [64];

  piVar2 = (int *)__gnu_mcount_nc();
  pcVar9 = (char *)piVar2[3];
  pcVar8 = "";
  if (pcVar9 != (char *)0x0) {
    pcVar8 = pcVar9;
  }
  sVar3 = strlen(pcVar8);
  param1 = sVar3 + 0x17;
  iVar1 = -(sVar3 + 0x1e & 0xfffffff8);
  pcVar8 = acStack_25c + iVar1 + 0x80;
  if (piVar2[2] << 0x1f < 0) {
    iVar4 = mkdir(pcVar9,0x1ed);
    if (iVar4 < 0) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      if (iVar4 == 0x11) goto LAB_00010c70;
      if (-1 < *direct_config << 0x1c) {
        pcVar8 = (char *)piVar2[3];
        pcVar9 = "Inspector/Init: Could not create directory \'%s\'!\n";
LAB_00010c6a:
        direct_messages_perror(iVar4,pcVar9,pcVar8);
      }
    }
    else {
LAB_00010c70:
      snprintf(acStack_25c + iVar1 + 0x80,param1,"%s/blit.formats",(char *)piVar2[3]);
      pFVar6 = fopen(acStack_25c + iVar1 + 0x80,"w");
      piVar2[4] = (int)pFVar6;
      if (pFVar6 != (FILE *)0x0) goto LAB_00010c9e;
      if (-1 < *direct_config << 0x1c) {
        piVar2 = __errno_location();
        pcVar9 = "Inspector/Init: Could not open file \'%s\' for writing!\n";
        iVar4 = *piVar2;
        goto LAB_00010c6a;
      }
    }
    iVar4 = 0x192fa3aa;
  }
  else {
LAB_00010c9e:
    local_1c8[0] = 0xe;
    local_1c0 = 0x40;
    uStack_1bc = 0x40;
    iVar4 = 0;
    local_1d4 = &DAT_0001163c;
    piVar5 = local_188;
    puVar10 = &DAT_0001163c;
    do {
      uVar12 = *puVar10;
      local_1b8 = uVar12;
      iVar7 = (**(code **)(*piVar2 + 0x24))(*piVar2,local_1c8,piVar5);
      if (iVar7 != 0) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (iVar7,"Inspector/Init: Could not create %s surface!\n",
                     *(undefined4 *)(&UNK_000116b4 + (uVar12 & 0x7f) * 8));
        }
        while (bVar13 = iVar4 != 0, iVar4 = iVar4 + -1, bVar13) {
          (**(code **)(local_188[iVar4] + 0x10))();
        }
        return iVar7;
      }
      (**(code **)(*piVar5 + 200))(*piVar5,piVar2[1]);
      if ((FILE *)piVar2[4] != (FILE *)0x0) {
        pcVar8 = ",";
        if (iVar4 == 0) {
          pcVar8 = "";
        }
        fprintf((FILE *)piVar2[4],"%s%s",pcVar8,*(undefined4 *)(&UNK_000116b4 + (uVar12 & 0x7f) * 8)
               );
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar4 != 0x1d);
    if ((FILE *)piVar2[4] != (FILE *)0x0) {
      fputc(10,(FILE *)piVar2[4]);
    }
    putchar(10);
    printf("source ->");
    iVar4 = 0;
    puVar10 = &DAT_0001163c;
    do {
      iVar4 = iVar4 + 1;
      printf("%9s",*(undefined4 *)(&UNK_000116b4 + (*puVar10 & 0x7f) * 8));
      puVar10 = puVar10 + 1;
    } while (iVar4 != 0x1d);
    putchar(10);
    puts("dest.");
    iVar4 = 0x1d;
    piVar5 = local_188;
    do {
      iVar7 = 0;
      uVar11 = *(undefined4 *)(&UNK_000116b4 + (*local_1d4 & 0x7f) * 8);
      printf("%9s",uVar11);
      local_1d8 = local_188;
      do {
        (**(code **)(*piVar5 + 0x2c))(*piVar5,*local_1d8,&local_114);
        if ((int)(local_114 << 7) < 0) {
          *(undefined1 *)(piVar2 + 5) = 1;
        }
        if ((local_114 & 0x10000) == 0) {
          pcVar8 = "";
        }
        else {
          pcVar8 = "X";
        }
        printf("%9s",pcVar8);
        if ((FILE *)piVar2[4] != (FILE *)0x0) {
          if ((local_114 & 0x10000) == 0) {
            __c = 0x30;
          }
          else {
            __c = 0x31;
          }
          fputc(__c,(FILE *)piVar2[4]);
        }
        iVar7 = iVar7 + 1;
        local_1d8 = local_1d8 + 1;
      } while (iVar7 != 0x1d);
      printf("  %s",uVar11);
      putchar(10);
      if ((FILE *)piVar2[4] != (FILE *)0x0) {
        fputc(10,(FILE *)piVar2[4]);
      }
      iVar4 = iVar4 + -1;
      piVar5 = piVar5 + 1;
      iVar7 = 0;
      local_1d4 = local_1d4 + 1;
      local_1cc = local_188;
    } while (iVar4 != 0);
    do {
      iVar7 = iVar7 + 1;
      (**(code **)(*local_1cc + 0x10))();
      local_1cc = local_1cc + 1;
    } while (iVar7 != 0x1d);
    iVar4 = 0;
    if ((piVar2[2] & 1U) != 0) {
      if ((FILE *)piVar2[4] != (FILE *)0x0) {
        fclose((FILE *)piVar2[4]);
      }
      (**(code **)(*piVar2 + 0x1c))(*piVar2,&local_114);
      if ((char)piVar2[5] != '\0') {
        local_114 = local_114 | 0x1000000;
      }
      snprintf(acStack_25c + iVar1 + 0x80,param1,"%s/device.info",(char *)piVar2[3]);
      pFVar6 = fopen(acStack_25c + iVar1 + 0x80,"w");
      if (pFVar6 != (FILE *)0x0) {
        fprintf(pFVar6,"name = %s\n",acStack_104);
        fprintf(pFVar6,"vendor = %s\n",acStack_d4);
        fputs("acceleration_mask = ",pFVar6);
        iVar4 = 0;
        for (puVar10 = &DAT_00011800; *puVar10 != 0; puVar10 = puVar10 + 2) {
          iVar7 = iVar4;
          if ((*puVar10 & local_114) != 0) {
            iVar7 = iVar4 + 1;
            if (iVar4 == 0) {
              pcVar8 = "";
            }
            else {
              pcVar8 = ",";
            }
            fprintf(pFVar6,"%s%s",pcVar8,puVar10[1]);
          }
          iVar4 = iVar7;
        }
        fputc(10,pFVar6);
        fputs("blitting_flags = ",pFVar6);
        iVar4 = 0;
        for (puVar10 = &DAT_00011868; *puVar10 != 0; puVar10 = puVar10 + 2) {
          iVar7 = iVar4;
          if ((*puVar10 & local_110) != 0) {
            iVar7 = iVar4 + 1;
            if (iVar4 == 0) {
              pcVar8 = "";
            }
            else {
              pcVar8 = ",";
            }
            fprintf(pFVar6,"%s%s",pcVar8,puVar10[1]);
          }
          iVar4 = iVar7;
        }
        fputc(10,pFVar6);
        fputs("drawing_flags = ",pFVar6);
        iVar4 = 0;
        for (puVar10 = &DAT_00011940; *puVar10 != 0; puVar10 = puVar10 + 2) {
          iVar7 = iVar4;
          if ((*puVar10 & local_10c) != 0) {
            iVar7 = iVar4 + 1;
            if (iVar4 == 0) {
              pcVar8 = "";
            }
            else {
              pcVar8 = ",";
            }
            fprintf(pFVar6,"%s%s",pcVar8,puVar10[1]);
          }
          iVar4 = iVar7;
        }
        fputc(10,pFVar6);
        fclose(pFVar6);
        snprintf(acStack_25c + iVar1 + 0x80,param1,"%s/driver.info",(char *)piVar2[3]);
        pFVar6 = fopen(acStack_25c + iVar1 + 0x80,"w");
        if (pFVar6 != (FILE *)0x0) {
          fprintf(pFVar6,"name = %s\n",acStack_8c);
          fprintf(pFVar6,"vendor = %s\n",acStack_64);
          fprintf(pFVar6,"version = %d.%d\n",local_94,iStack_90);
          fclose(pFVar6);
          return 0;
        }
      }
      if (-1 < *direct_config << 0x1c) {
        piVar2 = __errno_location();
        direct_messages_perror
                  (*piVar2,"Inspector/Init: Could not open file \'%s\' for writing!\n",
                   acStack_25c + iVar1 + 0x80);
      }
      iVar4 = 0x192fa3a9;
    }
  }
  return iVar4;
}
