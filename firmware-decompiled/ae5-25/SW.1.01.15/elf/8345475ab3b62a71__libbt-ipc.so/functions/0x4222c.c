// 功能：功能未能确认；可见对 builtin_strncpy、VectorSignedToFloat 的调用。
// 名称：FUN_0004222c
// 地址：0x4222c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

char * FUN_0004222c(int param_1,uint param_2,int param_3)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  void *__s;
  undefined4 *__s_00;
  undefined4 *__s_01;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 uVar6;
  char extraout_r1;
  char cVar7;
  char extraout_r1_00;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  size_t sVar12;
  char *pcVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  int *piVar21;
  bool bVar22;
  uint in_fpscr;
  undefined4 uVar23;
  double __x;
  double dVar24;
  double dVar25;
  char *local_44;
  uint uVar26;

  if (param_1 == 0) {
switchD_0004224a_default:
    return (char *)0x0;
  }
  uVar10 = (uint)*(byte *)(param_1 + 0xc);
  switch(uVar10) {
  case 0:
    pcVar5 = (char *)(*DAT_000d7644)(6);
    if (pcVar5 != (char *)0x0) {
      builtin_strncpy(pcVar5,"false",6);
    }
    break;
  case 1:
    pcVar5 = (char *)(*DAT_000d7644)(5);
    if (pcVar5 != (char *)0x0) {
      builtin_strncpy(pcVar5,"true",5);
    }
    break;
  case 2:
    pcVar5 = (char *)(*DAT_000d7644)(5);
    if (pcVar5 != (char *)0x0) {
      builtin_strncpy(pcVar5,"null",5);
    }
    break;
  case 3:
    __x = *(double *)(param_1 + 0x18);
    dVar24 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),
                                         (byte)(in_fpscr >> 0x16) & 3);
    if (((2.220446049250313e-16 < ABS(dVar24 - __x)) || (2147483647.0 < __x)) ||
       (__x < -2147483648.0)) {
      pcVar5 = (char *)(*DAT_000d7644)(0x40);
      if (pcVar5 == (char *)0x0) {
        return (char *)0x0;
      }
      dVar24 = floor(__x);
      dVar25 = ABS(__x);
      uVar23 = SUB84(__x,0);
      uVar6 = (undefined4)((ulonglong)__x >> 0x20);
      if ((2.220446049250313e-16 < ABS(dVar24 - __x)) || (1e+60 <= dVar25)) {
        if ((dVar25 < 1e-06) || (1000000000.0 < dVar25)) {
          sprintf(pcVar5,"%e",uVar23,uVar6);
        }
        else {
          sprintf(pcVar5,"%f",uVar23,uVar6);
        }
      }
      else {
        sprintf(pcVar5,"%.0f",uVar23,uVar6);
      }
    }
    else {
      pcVar5 = (char *)(*DAT_000d7644)(0x15);
      if (pcVar5 != (char *)0x0) {
        sprintf(pcVar5,"%d",*(int *)(param_1 + 0x14));
      }
    }
    break;
  case 4:
    if (*(int *)(param_1 + 0x10) != 0) {
      pcVar5 = (char *)FUN_000420f8(*(int *)(param_1 + 0x10));
      return pcVar5;
    }
    pcVar5 = (char *)(*DAT_000d7644)(1);
    if (pcVar5 != (char *)0x0) {
      *pcVar5 = '\0';
    }
    break;
  case 5:
    piVar14 = *(int **)(param_1 + 8);
    if (piVar14 == (int *)0x0) {
      pcVar5 = (char *)(*DAT_000d7644)(3);
      if (pcVar5 != (char *)0x0) {
        pcVar5[0] = '[';
        pcVar5[1] = ']';
        pcVar5[2] = '\0';
      }
    }
    else {
      iVar18 = 0;
      do {
        iVar8 = iVar18;
        piVar14 = (int *)*piVar14;
        iVar18 = iVar8 + 1;
      } while (piVar14 != (int *)0x0);
      sVar12 = (iVar8 + 1) * 4;
      __s = (void *)(*DAT_000d7644)(sVar12);
      if (__s == (void *)0x0) {
        return (char *)0x0;
      }
      memset(__s,0,sVar12);
      piVar17 = *(int **)(param_1 + 8);
      piVar14 = (int *)((int)__s + -4);
      if (piVar17 == (int *)0x0) {
        uVar10 = 5;
      }
      else {
        piVar21 = piVar14;
        do {
          pcVar5 = (char *)FUN_0004222c(piVar17,param_2 + 1,param_3);
          piVar21 = piVar21 + 1;
          *piVar21 = (int)pcVar5;
          if (pcVar5 == (char *)0x0) goto LAB_000423a8;
          sVar12 = strlen(pcVar5);
          piVar17 = (int *)*piVar17;
          uVar10 = uVar10 + (param_3 != 0) + 2 + sVar12;
        } while (piVar17 != (int *)0x0);
      }
      pcVar5 = (char *)(*DAT_000d7644)(uVar10);
      if (pcVar5 == (char *)0x0) {
LAB_000423a8:
        do {
          piVar14 = piVar14 + 1;
          if (*piVar14 != 0) {
            (*DAT_000d7648)();
          }
        } while ((int *)((int)__s + iVar8 * 4) != piVar14);
        pcVar5 = (char *)0x0;
        (*DAT_000d7648)(__s);
      }
      else {
        pcVar3 = pcVar5 + 1;
        *pcVar5 = '[';
        pcVar5[1] = '\0';
        if (param_3 == 0) {
          iVar18 = 0;
          do {
            piVar14 = piVar14 + 1;
            strcpy(pcVar3,(char *)*piVar14);
            pcVar11 = (char *)*piVar14;
            sVar12 = strlen(pcVar11);
            bVar22 = iVar8 == iVar18;
            iVar18 = iVar18 + 1;
            pcVar13 = pcVar3 + sVar12;
            if (bVar22) {
              (*DAT_000d7648)(pcVar11);
              goto LAB_000424ce;
            }
            pcVar3[sVar12] = ',';
            pcVar13[1] = '\0';
            pcVar3 = pcVar13 + 1;
            (*DAT_000d7648)(*piVar14);
          } while (iVar18 != iVar8 + 1);
          pcVar13 = pcVar3;
        }
        else {
          iVar18 = 0;
          do {
            while( true ) {
              piVar14 = piVar14 + 1;
              strcpy(pcVar3,(char *)*piVar14);
              pcVar11 = (char *)*piVar14;
              sVar12 = strlen(pcVar11);
              pcVar13 = pcVar3 + sVar12;
              if (iVar18 == iVar8) break;
              pcVar3[sVar12] = ',';
              pcVar2 = DAT_000d7648;
              iVar18 = iVar18 + 1;
              pcVar13[1] = ' ';
              pcVar13[2] = '\0';
              (*pcVar2)(*piVar14);
              pcVar3 = pcVar13 + 2;
              pcVar13 = pcVar13 + 2;
              if (iVar18 == iVar8 + 1) goto LAB_000424ce;
            }
            iVar18 = iVar18 + 1;
            (*DAT_000d7648)(pcVar11);
            pcVar3 = pcVar13;
          } while (iVar18 != iVar8 + 1);
        }
LAB_000424ce:
        (*DAT_000d7648)(__s);
        *pcVar13 = ']';
        pcVar13[1] = '\0';
      }
    }
    break;
  case 6:
    piVar14 = *(int **)(param_1 + 8);
    if (piVar14 == (int *)0x0) {
      if (param_3 == 0) {
        local_44 = (char *)(*DAT_000d7644)(3);
        if (local_44 == (char *)0x0) {
          return (char *)0x0;
        }
        *local_44 = '{';
        pcVar5 = local_44 + 1;
      }
      else {
        local_44 = (char *)(*DAT_000d7644)(param_2 + 4);
        if (local_44 == (char *)0x0) {
          return (char *)0x0;
        }
        pcVar3 = local_44 + 2;
        *local_44 = '{';
        local_44[1] = '\n';
        pcVar5 = pcVar3;
        if (1 < (int)param_2) {
          pcVar5 = pcVar3 + (param_2 - 1);
          memset(pcVar3,9,param_2 - 1);
        }
      }
      goto LAB_00042768;
    }
    iVar18 = 0;
    do {
      iVar8 = iVar18;
      piVar14 = (int *)*piVar14;
      iVar18 = iVar8 + 1;
    } while (piVar14 != (int *)0x0);
    sVar12 = (iVar8 + 1) * 4;
    __s_00 = (undefined4 *)(*DAT_000d7644)(sVar12);
    if (__s_00 == (undefined4 *)0x0) {
      return (char *)0x0;
    }
    __s_01 = (undefined4 *)(*DAT_000d7644)(sVar12);
    if (__s_01 == (undefined4 *)0x0) {
      (*DAT_000d7648)(__s_00);
      return (char *)0x0;
    }
    uVar10 = param_2 + 1;
    memset(__s_00,0,sVar12);
    memset(__s_01,0,sVar12);
    piVar14 = *(int **)(param_1 + 8);
    if (param_3 == 0) {
      iVar18 = 7;
      if (piVar14 != (int *)0x0) goto LAB_000426b4;
      local_44 = (char *)(*DAT_000d7644)(7);
      if (local_44 == (char *)0x0) goto LAB_000429d0;
      pcVar5 = local_44 + 1;
      *local_44 = '{';
    }
    else {
      iVar18 = param_2 + 8;
      if (piVar14 == (int *)0x0) {
        local_44 = (char *)(*DAT_000d7644)(iVar18);
        if (local_44 == (char *)0x0) goto LAB_000429d0;
        *local_44 = '{';
      }
      else {
LAB_000426b4:
        iVar15 = 0;
        iVar20 = param_2 + 3;
        if (param_3 == 0) {
          iVar20 = 0;
        }
        bVar22 = false;
        do {
          if (piVar14[8] == 0) {
            pcVar5 = (char *)(*DAT_000d7644)(1);
            if (pcVar5 != (char *)0x0) {
              *pcVar5 = '\0';
              goto LAB_000426ea;
            }
            bVar22 = true;
            __s_01[iVar15] = 0;
            uVar6 = FUN_0004222c(piVar14,uVar10,param_3);
            __s_00[iVar15] = uVar6;
          }
          else {
            pcVar5 = (char *)FUN_000420f8(piVar14[8]);
LAB_000426ea:
            __s_01[iVar15] = pcVar5;
            pcVar3 = (char *)FUN_0004222c(piVar14,uVar10,param_3);
            __s_00[iVar15] = pcVar3;
            if (pcVar5 == (char *)0x0 || pcVar3 == (char *)0x0) {
              bVar22 = true;
            }
            else {
              sVar12 = strlen(pcVar3);
              sVar4 = strlen(pcVar5);
              iVar18 = iVar18 + iVar20 + 2 + sVar12 + sVar4;
            }
          }
          piVar14 = (int *)*piVar14;
          iVar15 = iVar15 + 1;
        } while (piVar14 != (int *)0x0);
        if ((bVar22) || (local_44 = (char *)(*DAT_000d7644)(iVar18), local_44 == (char *)0x0)) {
LAB_000429d0:
          piVar14 = __s_01 + -1;
          piVar17 = __s_00 + -1;
          do {
            piVar14 = piVar14 + 1;
            if (*piVar14 != 0) {
              (*DAT_000d7648)();
            }
            piVar17 = piVar17 + 1;
            if (*piVar17 != 0) {
              (*DAT_000d7648)();
            }
          } while (piVar14 != __s_01 + iVar8);
          (*DAT_000d7648)(__s_01);
          (*DAT_000d7648)(__s_00);
          return (char *)0x0;
        }
        pcVar5 = local_44 + 1;
        *local_44 = '{';
        if (param_3 == 0) goto LAB_000427fe;
      }
      pcVar5 = local_44 + 2;
      local_44[1] = '\n';
    }
LAB_000427fe:
    *pcVar5 = '\0';
    iVar18 = 0;
    uVar26 = uVar10 & 0xfffffff0;
    puVar16 = __s_01;
    puVar19 = __s_00;
    do {
      if (param_3 == 0) {
        strcpy(pcVar5,(char *)*puVar16);
        sVar12 = strlen((char *)*puVar16);
        pcVar5[sVar12] = ':';
        pcVar3 = pcVar5 + sVar12 + 1;
        strcpy(pcVar3,(char *)*puVar19);
        sVar12 = strlen((char *)*puVar19);
        cVar7 = extraout_r1;
        if (iVar8 != iVar18) {
          cVar7 = ',';
        }
        pcVar5 = pcVar3 + sVar12;
        if (iVar8 != iVar18) {
          pcVar3[sVar12] = cVar7;
          pcVar5 = pcVar5 + 1;
        }
      }
      else {
        if (0 < (int)uVar10) {
          if (param_2 < 0xf) {
            uVar9 = 0;
            pcVar3 = pcVar5;
LAB_000428e8:
            *pcVar3 = '\t';
            if ((int)uVar9 < (int)param_2) {
              pcVar3[1] = '\t';
              if ((int)(uVar9 + 1) < (int)param_2) {
                pcVar3[2] = '\t';
                if ((int)(uVar9 + 2) < (int)param_2) {
                  pcVar3[3] = '\t';
                  if ((int)(uVar9 + 3) < (int)param_2) {
                    pcVar3[4] = '\t';
                    if ((int)(uVar9 + 4) < (int)param_2) {
                      pcVar3[5] = '\t';
                      if ((int)(uVar9 + 5) < (int)param_2) {
                        pcVar3[6] = '\t';
                        if ((int)(uVar9 + 6) < (int)param_2) {
                          pcVar3[7] = '\t';
                          if ((int)(uVar9 + 7) < (int)param_2) {
                            pcVar3[8] = '\t';
                            if ((int)(uVar9 + 8) < (int)param_2) {
                              pcVar3[9] = '\t';
                              if ((int)(uVar9 + 9) < (int)param_2) {
                                pcVar3[10] = '\t';
                                if ((int)(uVar9 + 10) < (int)param_2) {
                                  pcVar3[0xb] = '\t';
                                  if ((int)(uVar9 + 0xb) < (int)param_2) {
                                    pcVar3[0xc] = '\t';
                                    if (((int)(uVar9 + 0xc) < (int)param_2) &&
                                       (pcVar3[0xd] = '\t', (int)(uVar9 + 0xd) < (int)param_2)) {
                                      pcVar3[0xe] = '\t';
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar1._0_8_ = 0x909090909090909;
            auVar1 = auVar1 << 0x40 | auVar1;
            pcVar3 = pcVar5;
            do {
              *(undefined4 *)pcVar3 = *(undefined4 *)auVar1;
              *(undefined4 *)(pcVar3 + 4) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
              *(undefined4 *)(pcVar3 + 8) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
              *(undefined4 *)(pcVar3 + 0xc) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
              pcVar3 = pcVar3 + 0x10;
            } while (pcVar3 != pcVar5 + (uVar10 & 0xfffffff0));
            pcVar3 = pcVar5 + uVar26;
            uVar9 = uVar26;
            if (uVar10 != uVar26) goto LAB_000428e8;
          }
          pcVar5 = pcVar5 + uVar10;
        }
        strcpy(pcVar5,(char *)*puVar16);
        sVar12 = strlen((char *)*puVar16);
        pcVar5[sVar12] = ':';
        pcVar3 = pcVar5 + sVar12 + 2;
        pcVar5[sVar12 + 1] = '\t';
        strcpy(pcVar3,(char *)*puVar19);
        sVar12 = strlen((char *)*puVar19);
        cVar7 = extraout_r1_00;
        if (iVar8 != iVar18) {
          cVar7 = ',';
        }
        pcVar13 = pcVar3 + sVar12;
        if (iVar8 != iVar18) {
          pcVar3[sVar12] = cVar7;
          pcVar13 = pcVar13 + 1;
        }
        pcVar5 = pcVar13 + 1;
        *pcVar13 = '\n';
      }
      pcVar2 = DAT_000d7648;
      *pcVar5 = '\0';
      iVar18 = iVar18 + 1;
      (*pcVar2)(*puVar16);
      (*DAT_000d7648)(*puVar19);
      puVar16 = puVar16 + 1;
      puVar19 = puVar19 + 1;
    } while (iVar18 != iVar8 + 1);
    (*DAT_000d7648)(__s_01);
    (*DAT_000d7648)(__s_00);
    if ((param_3 != 0) && (0 < (int)param_2)) {
      memset(pcVar5,9,param_2);
      pcVar5 = pcVar5 + param_2;
    }
LAB_00042768:
    *pcVar5 = '}';
    pcVar5[1] = '\0';
    return local_44;
  default:
    goto switchD_0004224a_default;
  }
  return pcVar5;
}
