// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、FUN_002bc208、FUN_002bc0f4、builtin_strncpy、VectorSignedToFloat，使用字符串 "false"，并访问全局量 LAB_002bd0b2，按多分支选择处理路径。
// 名称：FUN_002bd054
// 地址：0x2bd054
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002bd188) */
/* WARNING: Removing unreachable block (ram,0x002bd17a) */
/* WARNING: Removing unreachable block (ram,0x002bd16a) */

void FUN_002bd054(int param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  undefined2 *puVar4;
  void *__s;
  int *piVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *__s_00;
  char *pcVar11;
  char *pcVar12;
  size_t sVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  size_t sVar25;
  int iVar26;
  uint uVar27;
  uint in_fpscr;
  undefined4 uVar28;
  double __x;
  double dVar29;
  char *local_50;
  int *local_44;
  int *local_3c;

  iVar3 = __stack_chk_guard;
  if (param_1 == 0) {
    pcVar14 = (char *)0x0;
    goto LAB_002bd0b2;
  }
  if (param_4 == (int *)0x0) {
    switch(*(undefined1 *)(param_1 + 0xc)) {
    case 0:
      pcVar14 = "false";
      break;
    case 1:
      pcVar14 = "true";
      break;
    case 2:
      pcVar14 = "null";
      break;
    case 3:
      param_4 = (int *)0x0;
      goto LAB_002bd0fe;
    case 4:
      uVar6 = *(undefined4 *)(param_1 + 0x10);
      param_4 = (int *)0x0;
      goto LAB_002bd116;
    case 5:
      param_4 = (int *)0x0;
      goto LAB_002bd12c;
    case 6:
      param_4 = (int *)0x0;
      goto LAB_002bd08e;
    default:
      goto switchD_002bd076_default;
    }
    FUN_002bc208(pcVar14);
    return;
  }
  switch(*(undefined1 *)(param_1 + 0xc)) {
  case 0:
    pcVar14 = (char *)FUN_002bc0f4(param_4,6);
    if (pcVar14 != (char *)0x0) {
      builtin_strncpy(pcVar14,"false",6);
    }
    goto LAB_002bd0b2;
  case 1:
    pcVar14 = (char *)FUN_002bc0f4(param_4,5);
    if (pcVar14 == (char *)0x0) goto LAB_002bd0b2;
    pcVar11 = "true";
    break;
  case 2:
    pcVar14 = (char *)FUN_002bc0f4(param_4,5);
    if (pcVar14 == (char *)0x0) goto LAB_002bd0b2;
    pcVar11 = "null";
    break;
  case 3:
LAB_002bd0fe:
    __x = *(double *)(param_1 + 0x18);
    if (__x == 0.0) {
      if (param_4 == (int *)0x0) {
        pcVar14 = (char *)(*DAT_004784ec)(2);
      }
      else {
        pcVar14 = (char *)FUN_002bc0f4(param_4,2);
      }
      if (pcVar14 != (char *)0x0) {
        pcVar14[0] = '0';
        pcVar14[1] = '\0';
      }
    }
    else {
      dVar29 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),
                                           (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      if (((2.220446049250313e-16 < ABS(dVar29 - __x)) || (2147483647.0 < __x)) ||
         (__x < -2147483648.0)) {
        if (param_4 == (int *)0x0) {
          pcVar14 = (char *)(*DAT_004784ec)(0x40);
        }
        else {
          pcVar14 = (char *)FUN_002bc0f4(param_4,0x40);
        }
        if (pcVar14 != (char *)0x0) {
          dVar29 = floor(__x);
          uVar28 = SUB84(__x,0);
          uVar6 = (undefined4)((ulonglong)__x >> 0x20);
          if ((2.220446049250313e-16 < ABS(dVar29 - __x)) || (1e+60 <= ABS(__x))) {
            if ((ABS(__x) < 1e-06) || (1000000000.0 < ABS(__x))) {
              sprintf(pcVar14,"%e",uVar28,uVar6);
            }
            else {
              sprintf(pcVar14,"%f",uVar28,uVar6);
            }
          }
          else {
            sprintf(pcVar14,"%.0f",uVar28,uVar6);
          }
        }
      }
      else {
        if (param_4 == (int *)0x0) {
          pcVar14 = (char *)(*DAT_004784ec)(0x15);
        }
        else {
          pcVar14 = (char *)FUN_002bc0f4(param_4,0x15);
        }
        if (pcVar14 != (char *)0x0) {
          sprintf(pcVar14,"%d",*(int *)(param_1 + 0x14));
        }
      }
    }
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(pcVar14);
    }
    return;
  case 4:
    uVar6 = *(undefined4 *)(param_1 + 0x10);
LAB_002bd116:
    FUN_002bc450(uVar6,param_4);
    return;
  case 5:
LAB_002bd12c:
    piVar5 = (int *)(param_1 + 8);
    piVar21 = (int *)*piVar5;
    if (piVar21 == (int *)0x0) {
      if (param_4 == (int *)0x0) {
        puVar4 = (undefined2 *)(*DAT_004784ec)(3);
      }
      else {
        puVar4 = (undefined2 *)FUN_002bc0f4(param_4,3);
      }
      if (puVar4 != (undefined2 *)0x0) {
        *puVar4 = 0x5d5b;
        *(undefined1 *)(puVar4 + 1) = 0;
      }
    }
    else {
      iVar26 = 0;
      while( true ) {
        piVar21 = (int *)*piVar21;
        iVar20 = iVar26 + 1;
        if (piVar21 == (int *)0x0) break;
        iVar26 = iVar20;
      }
      if (param_4 == (int *)0x0) {
        __s = (void *)(*DAT_004784ec)(iVar20 * 4);
        if (__s != (void *)0x0) {
          memset(__s,0,iVar20 * 4);
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) {
            iVar9 = 5;
          }
          else {
            puVar10 = (undefined4 *)((int)__s + -4);
            iVar9 = 5;
            do {
              pcVar14 = (char *)FUN_002bd054(piVar5,param_2 + 1,param_3,0);
              puVar10 = puVar10 + 1;
              *puVar10 = pcVar14;
              if (pcVar14 == (char *)0x0) goto LAB_002bcf56;
              sVar25 = strlen(pcVar14);
              piVar5 = (int *)*piVar5;
              iVar9 = (param_3 != 0) + 2 + iVar9 + sVar25;
            } while (piVar5 != (int *)0x0);
          }
          puVar10 = (undefined4 *)((int)__s + -4);
          puVar4 = (undefined2 *)(*DAT_004784ec)(iVar9);
          if (puVar4 != (undefined2 *)0x0) {
            iVar9 = 0;
            *(undefined1 *)puVar4 = 0x5b;
            *(undefined1 *)((int)puVar4 + 1) = 0;
            puVar7 = (undefined1 *)((int)puVar4 + 1);
            do {
              puVar10 = puVar10 + 1;
              pcVar14 = (char *)*puVar10;
              sVar25 = strlen(pcVar14);
              memcpy(puVar7,pcVar14,sVar25);
              puVar15 = puVar7 + sVar25;
              if (iVar26 != iVar9) {
                puVar7[sVar25] = 0x2c;
                puVar7 = puVar15 + 1;
                if (param_3 != 0) {
                  puVar7 = puVar15 + 2;
                  puVar15[1] = 0x20;
                }
                *puVar7 = 0;
                puVar15 = puVar7;
              }
              iVar9 = iVar9 + 1;
              (*DAT_004784f0)(*puVar10);
              puVar7 = puVar15;
            } while (iVar9 != iVar20);
            (*DAT_004784f0)(__s);
            *puVar15 = 0x5d;
            puVar15[1] = 0;
            goto LAB_002bcedc;
          }
LAB_002bcf56:
          piVar5 = (int *)((int)__s + -4);
          iVar26 = 0;
          do {
            piVar5 = piVar5 + 1;
            if (*piVar5 != 0) {
              (*DAT_004784f0)();
            }
            iVar26 = iVar26 + 1;
          } while (iVar26 != iVar20);
          (*DAT_004784f0)(__s);
        }
      }
      else {
        iVar26 = param_4[2];
        puVar7 = (undefined1 *)FUN_002bc0f4(param_4,1);
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = 0x5b;
          piVar5 = (int *)*piVar5;
          param_4[2] = param_4[2] + 1;
          while (piVar5 != (int *)0x0) {
            FUN_002bd054(piVar5,param_2 + 1,param_3,param_4);
            iVar20 = FUN_002bc254(param_4);
            iVar9 = *piVar5;
            param_4[2] = iVar20;
            if (iVar9 == 0) break;
            if (param_3 == 0) {
              puVar7 = (undefined1 *)FUN_002bc0f4(param_4,2);
              if (puVar7 == (undefined1 *)0x0) goto LAB_002bcf76;
              *puVar7 = 0x2c;
              puVar7 = puVar7 + 1;
              iVar20 = 1;
            }
            else {
              puVar15 = (undefined1 *)FUN_002bc0f4(param_4,3);
              if (puVar15 == (undefined1 *)0x0) goto LAB_002bcf76;
              iVar20 = 2;
              puVar7 = puVar15 + 2;
              *puVar15 = 0x2c;
              puVar15[1] = 0x20;
            }
            *puVar7 = 0;
            piVar5 = (int *)*piVar5;
            param_4[2] = iVar20 + param_4[2];
          }
          puVar7 = (undefined1 *)FUN_002bc0f4(param_4,2);
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = 0x5d;
            puVar7[1] = 0;
            puVar4 = (undefined2 *)(*param_4 + iVar26);
            goto LAB_002bcedc;
          }
        }
      }
LAB_002bcf76:
      puVar4 = (undefined2 *)0x0;
    }
LAB_002bcedc:
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(puVar4);
    }
    return;
  case 6:
LAB_002bd08e:
    piVar5 = (int *)(param_1 + 8);
    piVar21 = (int *)*piVar5;
    if (piVar21 == (int *)0x0) {
      if (param_4 == (int *)0x0) {
        iVar26 = 3;
        if (param_3 != 0) {
          iVar26 = param_2 + 4;
        }
        puVar7 = (undefined1 *)(*DAT_004784ec)(iVar26);
      }
      else {
        iVar26 = 3;
        if (param_3 != 0) {
          iVar26 = param_2 + 4;
        }
        puVar7 = (undefined1 *)FUN_002bc0f4(param_4,iVar26);
      }
      if (puVar7 != (undefined1 *)0x0) {
        *puVar7 = 0x7b;
        puVar15 = puVar7 + 1;
        if (param_3 != 0) {
          puVar15 = puVar7 + 2;
          puVar7[1] = 10;
          if (1 < param_2) {
            puVar16 = puVar15 + param_2 + -1;
            puVar8 = puVar15;
            do {
              puVar17 = puVar8 + 1;
              *puVar8 = 9;
              puVar15 = puVar16;
              puVar8 = puVar17;
            } while (puVar17 != puVar16);
          }
        }
        *puVar15 = 0x7d;
        puVar15[1] = 0;
        goto LAB_002bd3aa;
      }
    }
    else {
      iVar26 = 0;
      while( true ) {
        piVar21 = (int *)*piVar21;
        iVar20 = iVar26 + 1;
        if (piVar21 == (int *)0x0) break;
        iVar26 = iVar20;
      }
      if (param_4 == (int *)0x0) {
        sVar25 = iVar20 * 4;
        puVar10 = (undefined4 *)(*DAT_004784ec)(sVar25);
        if (puVar10 != (undefined4 *)0x0) {
          __s_00 = (undefined4 *)(*DAT_004784ec)(sVar25);
          if (__s_00 == (undefined4 *)0x0) {
            (*DAT_004784f0)(puVar10);
            puVar7 = (undefined1 *)0x0;
            goto LAB_002bd3aa;
          }
          iVar22 = 7;
          iVar9 = param_2 + 1;
          memset(puVar10,0,sVar25);
          memset(__s_00,0,sVar25);
          piVar5 = (int *)*piVar5;
          if (param_3 != 0) {
            iVar22 = param_2 + 8;
          }
          if (piVar5 == (int *)0x0) {
LAB_002bd554:
            puVar7 = (undefined1 *)(*DAT_004784ec)(iVar22);
            if (puVar7 != (undefined1 *)0x0) {
              *puVar7 = 0x7b;
              pcVar14 = puVar7 + 1;
              if (param_3 != 0) {
                pcVar14 = puVar7 + 2;
                puVar7[1] = 10;
              }
              iVar22 = 0;
              *pcVar14 = '\0';
              puVar19 = __s_00;
              puVar24 = puVar10;
              do {
                if (param_3 == 0) {
                  pcVar11 = (char *)*puVar19;
                  sVar25 = strlen(pcVar11);
                  memcpy(pcVar14,pcVar11,sVar25);
                  pcVar14[sVar25] = ':';
                  pcVar11 = pcVar14 + sVar25 + 1;
                  strcpy(pcVar11,(char *)*puVar24);
                  sVar25 = strlen((char *)*puVar24);
                  pcVar14 = pcVar11 + sVar25;
                  iVar18 = iVar26;
                  if (iVar26 != iVar22) {
                    iVar18 = 0x2c;
                    pcVar14 = pcVar14 + 1;
                  }
                  if (iVar26 != iVar22) {
                    pcVar11[sVar25] = (char)iVar18;
                  }
                }
                else {
                  if (0 < iVar9) {
                    pcVar11 = pcVar14 + -1;
                    do {
                      pcVar11 = pcVar11 + 1;
                      *pcVar11 = '\t';
                    } while (pcVar11 != pcVar14 + param_2);
                    pcVar14 = pcVar14 + iVar9;
                  }
                  pcVar11 = (char *)*puVar19;
                  sVar25 = strlen(pcVar11);
                  memcpy(pcVar14,pcVar11,sVar25);
                  pcVar14[sVar25] = ':';
                  pcVar12 = pcVar14 + sVar25 + 2;
                  pcVar14[sVar25 + 1] = '\t';
                  strcpy(pcVar12,(char *)*puVar24);
                  sVar25 = strlen((char *)*puVar24);
                  pcVar11 = pcVar12 + sVar25;
                  iVar18 = iVar26;
                  if (iVar26 != iVar22) {
                    pcVar11 = pcVar11 + 1;
                    iVar18 = 0x2c;
                  }
                  pcVar14 = pcVar11 + 1;
                  if (iVar26 != iVar22) {
                    pcVar12[sVar25] = (char)iVar18;
                  }
                  *pcVar11 = '\n';
                }
                pcVar2 = DAT_004784f0;
                *pcVar14 = '\0';
                iVar22 = iVar22 + 1;
                (*pcVar2)(*puVar19);
                (*DAT_004784f0)(*puVar24);
                puVar19 = puVar19 + 1;
                puVar24 = puVar24 + 1;
              } while (iVar22 != iVar20);
              (*DAT_004784f0)(__s_00);
              (*DAT_004784f0)(puVar10);
              if ((param_3 != 0) && (0 < param_2)) {
                pcVar12 = pcVar14 + param_2;
                pcVar11 = pcVar14;
                do {
                  pcVar14 = pcVar11 + 1;
                  *pcVar11 = '\t';
                  pcVar11 = pcVar14;
                } while (pcVar14 != pcVar12);
              }
              *pcVar14 = '}';
              pcVar14[1] = '\0';
              goto LAB_002bd3aa;
            }
          }
          else {
            iVar18 = param_2 + 3;
            puVar19 = __s_00 + -1;
            puVar24 = puVar10 + -1;
            if (param_3 == 0) {
              iVar18 = 0;
            }
            local_50 = (char *)0x0;
            do {
              pcVar11 = (char *)FUN_002bc450(piVar5[8],0);
              puVar19 = puVar19 + 1;
              *puVar19 = pcVar11;
              pcVar12 = (char *)FUN_002bd054(piVar5,iVar9,param_3,0);
              pcVar14 = pcVar12;
              if (pcVar12 == (char *)0x0 || pcVar11 == (char *)0x0) {
                pcVar14 = (char *)0x1;
              }
              puVar24 = puVar24 + 1;
              *puVar24 = pcVar12;
              if (pcVar12 == (char *)0x0 || pcVar11 == (char *)0x0) {
                local_50 = pcVar14;
              }
              else {
                sVar25 = strlen(pcVar12);
                sVar13 = strlen(pcVar11);
                iVar22 = iVar22 + iVar18 + 2 + sVar25 + sVar13;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
            if (local_50 == (char *)0x0) goto LAB_002bd554;
          }
          local_3c = __s_00 + -1;
          local_44 = puVar10 + -1;
          iVar26 = 0;
          do {
            local_3c = local_3c + 1;
            if (*local_3c != 0) {
              (*DAT_004784f0)();
            }
            local_44 = local_44 + 1;
            if (*local_44 != 0) {
              (*DAT_004784f0)();
            }
            iVar26 = iVar26 + 1;
          } while (iVar26 != iVar20);
          (*DAT_004784f0)(__s_00);
          (*DAT_004784f0)(puVar10);
        }
      }
      else {
        iVar26 = param_4[2];
        if (param_3 == 0) {
          puVar7 = (undefined1 *)FUN_002bc0f4(param_4,2);
          if (puVar7 != (undefined1 *)0x0) {
            puVar7[1] = 0;
            *puVar7 = 0x7b;
            piVar5 = (int *)*piVar5;
            param_4[2] = param_4[2] + 1;
            if (piVar5 != (int *)0x0) goto LAB_002bd260;
LAB_002bd3e6:
            puVar7 = (undefined1 *)FUN_002bc0f4(param_4,2);
            if (puVar7 != (undefined1 *)0x0) goto LAB_002bd356;
          }
        }
        else {
          puVar7 = (undefined1 *)FUN_002bc0f4(param_4,3);
          if (puVar7 != (undefined1 *)0x0) {
            puVar7[1] = 10;
            puVar7[2] = 0;
            *puVar7 = 0x7b;
            piVar5 = (int *)*piVar5;
            param_4[2] = param_4[2] + 2;
            if (piVar5 != (int *)0x0) {
LAB_002bd260:
              iVar20 = param_2 + 1;
              do {
                if (param_3 == 0) {
                  FUN_002bc450(piVar5[8],param_4);
                  iVar9 = FUN_002bc254(param_4);
                  param_4[2] = iVar9;
                  puVar7 = (undefined1 *)FUN_002bc0f4(param_4,1);
                  if (puVar7 == (undefined1 *)0x0) goto LAB_002bd3f2;
                  iVar9 = 1;
                  *puVar7 = 0x3a;
                }
                else {
                  puVar7 = (undefined1 *)FUN_002bc0f4(param_4,iVar20);
                  if (puVar7 == (undefined1 *)0x0) goto LAB_002bd3f2;
                  if (0 < iVar20) {
                    puVar15 = puVar7;
                    do {
                      puVar8 = puVar15 + 1;
                      *puVar15 = 9;
                      puVar15 = puVar8;
                    } while (puVar8 != puVar7 + iVar20);
                  }
                  iVar9 = piVar5[8];
                  param_4[2] = param_4[2] + iVar20;
                  FUN_002bc450(iVar9,param_4);
                  iVar9 = FUN_002bc254(param_4);
                  param_4[2] = iVar9;
                  puVar7 = (undefined1 *)FUN_002bc0f4(param_4,2);
                  if (puVar7 == (undefined1 *)0x0) goto LAB_002bd3f2;
                  iVar9 = 2;
                  puVar7[1] = 9;
                  *puVar7 = 0x3a;
                }
                uVar27 = (uint)(param_3 != 0);
                param_4[2] = iVar9 + param_4[2];
                FUN_002bd054(piVar5,iVar20,param_3,param_4);
                iVar9 = FUN_002bc254(param_4);
                iVar22 = *piVar5;
                param_4[2] = iVar9;
                uVar23 = uVar27;
                if (iVar22 != 0) {
                  uVar23 = uVar27 + 1;
                }
                puVar7 = (undefined1 *)FUN_002bc0f4(param_4,uVar23 + 1);
                if (puVar7 == (undefined1 *)0x0) goto LAB_002bd3f2;
                if (*piVar5 != 0) {
                  *puVar7 = 0x2c;
                  puVar7 = puVar7 + 1;
                }
                puVar15 = puVar7;
                if (uVar27 != 0) {
                  puVar15 = puVar7 + 1;
                  *puVar7 = 10;
                }
                *puVar15 = 0;
                piVar5 = (int *)*piVar5;
                param_4[2] = uVar23 + param_4[2];
              } while (piVar5 != (int *)0x0);
              if (param_3 == 0) goto LAB_002bd3e6;
            }
            puVar7 = (undefined1 *)FUN_002bc0f4(param_4,param_2 + 2);
            if (puVar7 != (undefined1 *)0x0) {
              if (param_2 < 1) {
                iVar26 = 0;
              }
              else {
                puVar8 = puVar7 + param_2;
                puVar15 = puVar7;
                do {
                  puVar16 = puVar15 + 1;
                  *puVar15 = 9;
                  puVar7 = puVar8;
                  puVar15 = puVar16;
                  iVar26 = param_2;
                } while (puVar16 != puVar8);
              }
LAB_002bd356:
              *puVar7 = 0x7d;
              puVar7[1] = 0;
              puVar7 = (undefined1 *)(*param_4 + iVar26);
              goto LAB_002bd3aa;
            }
          }
        }
      }
    }
LAB_002bd3f2:
    puVar7 = (undefined1 *)0x0;
LAB_002bd3aa:
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(puVar7);
    }
    return;
  default:
switchD_002bd076_default:
    pcVar14 = (char *)0x0;
    goto LAB_002bd0b2;
  }
  cVar1 = pcVar11[4];
  *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
  pcVar14[4] = cVar1;
LAB_002bd0b2:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar14);
  }
  return;
}
