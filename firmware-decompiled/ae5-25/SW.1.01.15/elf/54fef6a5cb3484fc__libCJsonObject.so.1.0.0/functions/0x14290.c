// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00013a10、sprintf、ABS、FUN_00014134、memset，使用字符串 "%d"，并访问全局量 LAB_00014498，按多分支选择处理路径。
// 名称：FUN_00014290
// 地址：0x14290
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_00014290(int param_1,int param_2,int param_3)

{
  bool bVar1;
  code *pcVar2;
  undefined4 *__s;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  int *piVar14;
  int *piVar13;
  int iVar15;
  undefined4 *puVar16;
  size_t sVar17;
  int iVar18;
  char *pcVar19;
  int *piVar20;
  int iVar21;
  double dVar22;

  if (param_1 == 0) {
    return (char *)0x0;
  }
  uVar11 = (uint)*(byte *)(param_1 + 0xc);
  switch(uVar11) {
  case 0:
    uVar6 = 0x194c8;
    goto LAB_00014498;
  case 1:
    pcVar3 = (char *)FUN_00013a10(0x194d0);
    return pcVar3;
  case 2:
    pcVar3 = (char *)FUN_00013a10(0x194c0);
    return pcVar3;
  case 3:
    pcVar3 = (char *)(*DAT_0002a0f8)(0x16);
    if (pcVar3 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*(int *)(param_1 + 0x28) == -1) {
      if (*(int *)(param_1 + 0x1c) + (uint)(0x7fffffff < *(uint *)(param_1 + 0x18)) == 0) {
        sprintf(pcVar3,"%d");
        return pcVar3;
      }
      sprintf(pcVar3,"%lld");
      return pcVar3;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      sprintf(pcVar3,"%u");
      return pcVar3;
    }
    sprintf(pcVar3,"%llu");
    return pcVar3;
  case 4:
    dVar22 = *(double *)(param_1 + 0x20);
    pcVar3 = (char *)(*DAT_0002a0f8)(0x40);
    if (pcVar3 != (char *)0x0) {
      uVar6 = (undefined4)((ulonglong)dVar22 >> 0x20);
      if ((1e-06 <= ABS(dVar22)) && (ABS(dVar22) <= 1000000000.0)) {
        sprintf(pcVar3,"%f",SUB84(dVar22,0),uVar6);
        return pcVar3;
      }
      sprintf(pcVar3,"%lf",SUB84(dVar22,0),uVar6);
      return pcVar3;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 0x10) != 0) {
      pcVar3 = (char *)FUN_00014134();
      return pcVar3;
    }
    uVar6 = 0x194f0;
LAB_00014498:
    pcVar3 = (char *)FUN_00013a10(uVar6);
    return pcVar3;
  case 6:
    piVar7 = *(int **)(param_1 + 8);
    if (piVar7 == (int *)0x0) {
      sVar17 = 0;
      iVar15 = 0;
    }
    else {
      iVar15 = 0;
      do {
        piVar7 = (int *)*piVar7;
        iVar15 = iVar15 + 1;
      } while (piVar7 != (int *)0x0);
      sVar17 = iVar15 * 4;
    }
    piVar7 = (int *)(*DAT_0002a0f8)(sVar17);
    if (piVar7 != (int *)0x0) {
      memset(piVar7,0,sVar17);
      piVar20 = *(int **)(param_1 + 8);
      if (piVar20 == (int *)0x0) {
        iVar8 = 5;
      }
      else {
        iVar8 = 5;
        piVar13 = piVar7 + -1;
        do {
          pcVar3 = (char *)FUN_00014290(piVar20,param_2 + 1,param_3);
          piVar13 = piVar13 + 1;
          *piVar13 = (int)pcVar3;
          if (pcVar3 == (char *)0x0) goto LAB_0001459c;
          sVar17 = strlen(pcVar3);
          piVar20 = (int *)*piVar20;
          iVar8 = iVar8 + (param_3 != 0) + 2 + sVar17;
        } while (piVar20 != (int *)0x0);
      }
      pcVar3 = (char *)(*DAT_0002a0f8)(iVar8);
      if (pcVar3 != (char *)0x0) {
        pcVar4 = pcVar3 + 1;
        *pcVar3 = '[';
        pcVar3[1] = '\0';
        if (iVar15 != 0) {
          iVar8 = 0;
          piVar20 = piVar7 + -1;
          do {
            piVar20 = piVar20 + 1;
            strcpy(pcVar4,(char *)*piVar20);
            pcVar19 = (char *)*piVar20;
            sVar17 = strlen(pcVar19);
            pcVar4 = pcVar4 + sVar17;
            if (iVar8 != iVar15 + -1) {
              *pcVar4 = ',';
              if (param_3 == 0) {
                pcVar4 = pcVar4 + 1;
              }
              else {
                pcVar4[1] = ' ';
                pcVar4 = pcVar4 + 2;
              }
              *pcVar4 = '\0';
              pcVar19 = (char *)*piVar20;
            }
            iVar8 = iVar8 + 1;
            (*DAT_0002a0fc)(pcVar19);
          } while (iVar8 != iVar15);
        }
        (*DAT_0002a0fc)(piVar7);
        *pcVar4 = ']';
        pcVar4[1] = '\0';
        return pcVar3;
      }
LAB_0001459c:
      if (iVar15 != 0) {
        piVar20 = piVar7;
        do {
          piVar13 = piVar20 + 1;
          if (*piVar20 != 0) {
            (*DAT_0002a0fc)();
          }
          piVar20 = piVar13;
        } while (piVar7 + iVar15 != piVar13);
      }
      (*DAT_0002a0fc)(piVar7);
      return (char *)0x0;
    }
    break;
  case 7:
    piVar7 = *(int **)(param_1 + 8);
    if (piVar7 == (int *)0x0) {
      iVar15 = 0;
      sVar17 = 0;
    }
    else {
      iVar15 = 0;
      do {
        piVar7 = (int *)*piVar7;
        iVar15 = iVar15 + 1;
      } while (piVar7 != (int *)0x0);
      sVar17 = iVar15 * 4;
    }
    __s = (undefined4 *)(*DAT_0002a0f8)(sVar17);
    if (__s == (undefined4 *)0x0) {
      return (char *)0x0;
    }
    piVar7 = (int *)(*DAT_0002a0f8)(sVar17);
    if (piVar7 == (int *)0x0) {
      (*DAT_0002a0fc)(__s);
      return (char *)0x0;
    }
    iVar8 = param_2 + 1;
    memset(__s,0,sVar17);
    memset(piVar7,0,sVar17);
    piVar20 = *(int **)(param_1 + 8);
    if (param_3 == 0) {
      if (piVar20 != (int *)0x0) goto LAB_00014328;
      pcVar3 = (char *)(*DAT_0002a0f8)(7);
      if (pcVar3 == (char *)0x0) goto LAB_0001475e;
      *pcVar3 = '{';
LAB_000143d0:
      pcVar4 = pcVar3 + 1;
      pcVar3[1] = '\0';
      if (iVar15 == 0) {
        (*DAT_0002a0fc)(piVar7);
        (*DAT_0002a0fc)(__s);
        goto LAB_0001448a;
      }
LAB_000143e0:
      iVar18 = iVar15 + -1;
      iVar21 = 0;
      piVar20 = piVar7;
      puVar16 = __s;
      do {
        if (param_3 == 0) {
          strcpy(pcVar4,(char *)*piVar20);
          sVar17 = strlen((char *)*piVar20);
          pcVar4[sVar17] = ':';
          pcVar19 = pcVar4 + sVar17 + 1;
          strcpy(pcVar19,(char *)*puVar16);
          sVar17 = strlen((char *)*puVar16);
          iVar9 = iVar18;
          if (iVar18 != iVar21) {
            iVar9 = 0x2c;
          }
          pcVar4 = pcVar19 + sVar17;
          if (iVar18 != iVar21) {
            pcVar19[sVar17] = (char)iVar9;
            pcVar4 = pcVar4 + 1;
          }
        }
        else {
          if (0 < iVar8) {
            pcVar10 = pcVar4 + iVar8;
            pcVar19 = pcVar4;
            do {
              pcVar12 = pcVar19 + 1;
              *pcVar19 = '\t';
              pcVar19 = pcVar12;
              pcVar4 = pcVar10;
            } while (pcVar12 != pcVar10);
          }
          strcpy(pcVar4,(char *)*piVar20);
          sVar17 = strlen((char *)*piVar20);
          pcVar4[sVar17] = ':';
          pcVar19 = pcVar4 + sVar17 + 2;
          pcVar4[sVar17 + 1] = '\t';
          strcpy(pcVar19,(char *)*puVar16);
          sVar17 = strlen((char *)*puVar16);
          iVar9 = iVar18;
          if (iVar18 != iVar21) {
            iVar9 = 0x2c;
          }
          pcVar10 = pcVar19 + sVar17;
          if (iVar18 != iVar21) {
            pcVar19[sVar17] = (char)iVar9;
            pcVar10 = pcVar10 + 1;
          }
          pcVar4 = pcVar10 + 1;
          *pcVar10 = '\n';
        }
        pcVar2 = DAT_0002a0fc;
        *pcVar4 = '\0';
        iVar21 = iVar21 + 1;
        (*pcVar2)(*piVar20);
        (*DAT_0002a0fc)(*puVar16);
        piVar20 = piVar20 + 1;
        puVar16 = puVar16 + 1;
      } while (iVar21 != iVar15);
    }
    else {
      uVar11 = param_2 + 8;
      if (piVar20 == (int *)0x0) {
        pcVar3 = (char *)(*DAT_0002a0f8)(uVar11);
        if (pcVar3 == (char *)0x0) goto LAB_0001475e;
        *pcVar3 = '{';
      }
      else {
LAB_00014328:
        iVar18 = param_2 + 3;
        if (param_3 == 0) {
          iVar18 = 0;
        }
        bVar1 = false;
        piVar13 = piVar7 + -1;
        puVar16 = __s + -1;
        do {
          if (piVar20[0xb] == 0) {
            pcVar3 = (char *)FUN_00013a10(0x194f0);
          }
          else {
            pcVar3 = (char *)FUN_00014134();
          }
          piVar13 = piVar13 + 1;
          *piVar13 = (int)pcVar3;
          pcVar4 = (char *)FUN_00014290(piVar20,iVar8,param_3);
          puVar16 = puVar16 + 1;
          *puVar16 = pcVar4;
          if (pcVar3 == (char *)0x0 || pcVar4 == (char *)0x0) {
            bVar1 = true;
          }
          else {
            sVar17 = strlen(pcVar4);
            sVar5 = strlen(pcVar3);
            uVar11 = uVar11 + iVar18 + 2 + sVar17 + sVar5;
          }
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
        if ((bVar1) || (pcVar3 = (char *)(*DAT_0002a0f8)(uVar11), pcVar3 == (char *)0x0)) {
LAB_0001475e:
          if (iVar15 != 0) {
            piVar20 = __s + -1;
            piVar13 = piVar7;
            do {
              piVar14 = piVar13 + 1;
              if (*piVar13 != 0) {
                (*DAT_0002a0fc)();
              }
              piVar20 = piVar20 + 1;
              if (*piVar20 != 0) {
                (*DAT_0002a0fc)();
              }
              piVar13 = piVar14;
            } while (piVar14 != piVar7 + iVar15);
          }
          (*DAT_0002a0fc)(piVar7);
          (*DAT_0002a0fc)(__s);
          return (char *)0x0;
        }
        *pcVar3 = '{';
        if (param_3 == 0) goto LAB_000143d0;
      }
      pcVar4 = pcVar3 + 2;
      pcVar3[1] = '\n';
      pcVar3[2] = '\0';
      if (iVar15 != 0) goto LAB_000143e0;
    }
    (*DAT_0002a0fc)(piVar7);
    (*DAT_0002a0fc)(__s);
    if ((param_3 != 0) && (0 < param_2)) {
      pcVar10 = pcVar4 + param_2;
      pcVar19 = pcVar4;
      do {
        pcVar4 = pcVar19 + 1;
        *pcVar19 = '\t';
        pcVar19 = pcVar4;
      } while (pcVar4 != pcVar10);
    }
LAB_0001448a:
    *pcVar4 = '}';
    pcVar4[1] = '\0';
    return pcVar3;
  }
  return (char *)0x0;
}
