// 功能：实现 xmlParseCharData：解析输入并执行相应处理流程；调用 FUN_00037af0、FUN_00037b98、FUN_000372b4、FUN_00035ac8、xmlCurrentChar，使用字符串 "PCDATA invalid Char value %d "，并访问全局量 LAB_0003cc20，根据条件分支处理。
// 名称：xmlParseCharData
// 地址：0x3ca08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void xmlParseCharData(int *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar11;
  byte *pbVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  int local_160;
  undefined1 local_15c [304];
  char *local_2c;

  iVar13 = param_1[9];
  uVar11 = *(undefined4 *)(iVar13 + 0x1c);
  pbVar12 = *(byte **)(iVar13 + 0x20);
  if (param_1[0x49] == 0) {
    iVar9 = *(int *)(iVar13 + 0x14) - *(int *)(iVar13 + 0x10);
    if (*(int *)(iVar13 + 0x10) - *(int *)(iVar13 + 0xc) < 0x1f5) {
LAB_0003cc20:
      if (iVar9 < 0xfa) {
        FUN_00037af0(param_1);
        iVar13 = param_1[9];
      }
    }
    else if (iVar9 < 500) {
      FUN_00037b98();
      iVar13 = param_1[9];
      if (param_1[0x49] == 0) {
        iVar9 = *(int *)(iVar13 + 0x14) - *(int *)(iVar13 + 0x10);
        goto LAB_0003cc20;
      }
    }
  }
  if (param_2 == 0) {
    pbVar10 = *(byte **)(iVar13 + 0x10);
    uVar5 = (uint)*pbVar10;
LAB_0003ca54:
    while( true ) {
      while (uVar5 == 0x20) {
        pbVar10 = pbVar10 + 1;
        *(int *)(iVar13 + 0x20) = *(int *)(iVar13 + 0x20) + 1;
        uVar5 = (uint)*pbVar10;
      }
      if (uVar5 != 10) break;
      iVar9 = *(int *)(iVar13 + 0x1c) - (int)pbVar10;
      do {
        *(undefined4 *)(iVar13 + 0x20) = 1;
        *(byte **)(iVar13 + 0x1c) = pbVar10 + iVar9 + 1;
        pbVar10 = pbVar10 + 1;
        uVar5 = (uint)*pbVar10;
      } while (uVar5 == 10);
    }
    if (uVar5 == 0x3c) {
      iVar9 = *(int *)(iVar13 + 0x10);
      iVar6 = (int)pbVar10 - iVar9;
      if (0 < iVar6) {
        iVar4 = *param_1;
        *(byte **)(iVar13 + 0x10) = pbVar10;
        if (iVar4 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x48);
          if (UNRECOVERED_JUMPTABLE != *(code **)(iVar4 + 0x44)) {
            iVar13 = FUN_000372b4(param_1,iVar9,iVar6,1);
            if (iVar13 == 0) {
              UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x44);
              if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                (*UNRECOVERED_JUMPTABLE)(param_1[1],iVar9,iVar6);
              }
              if (*(int *)param_1[0x3a] == -1) {
                *(int *)param_1[0x3a] = -2;
                return;
              }
              return;
            }
            UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x48);
          }
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0003cd0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(param_1[1],iVar9,iVar6);
            return;
          }
        }
      }
      return;
    }
    pbVar2 = *(byte **)(iVar13 + 0x20);
    do {
      if ((&DAT_000c6e38)[uVar5] == '\0') goto LAB_0003cabc;
LAB_0003ca76:
      iVar9 = (int)pbVar2 - (int)pbVar10;
      do {
        pbVar10 = pbVar10 + 1;
        pbVar2 = pbVar10 + iVar9;
      } while ((&DAT_000c6e38)[*pbVar10] != '\0');
      *(byte **)(iVar13 + 0x20) = pbVar2;
      bVar7 = *pbVar10;
      if (bVar7 != 10) {
        do {
          if (bVar7 != 0x5d) {
            pcVar3 = *(char **)(iVar13 + 0x10);
            iVar9 = (int)pbVar10 - (int)pcVar3;
            if (0 < iVar9) {
              iVar6 = *param_1;
              if (iVar6 != 0) {
                UNRECOVERED_JUMPTABLE = *(code **)(iVar6 + 0x44);
                if (((*(code **)(iVar6 + 0x48) == UNRECOVERED_JUMPTABLE) ||
                    (0x17 < (byte)(*pcVar3 - 9))) ||
                   ((~(0x800013U >> (uint)(byte)(*pcVar3 - 9)) & 1) != 0)) {
                  pbVar12 = pbVar2;
                  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    (*UNRECOVERED_JUMPTABLE)(param_1[1],pcVar3,iVar9);
                    iVar13 = param_1[9];
                    pbVar12 = *(byte **)(iVar13 + 0x20);
                  }
                  uVar11 = *(undefined4 *)(iVar13 + 0x1c);
                }
                else {
                  *(byte **)(iVar13 + 0x10) = pbVar10;
                  local_2c = pcVar3;
                  iVar13 = FUN_000372b4(param_1,pcVar3,iVar9,0);
                  if (iVar13 == 0) {
                    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x44);
                    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                      (*UNRECOVERED_JUMPTABLE)(param_1[1],local_2c,iVar9);
                    }
                    if (*(int *)param_1[0x3a] == -1) {
                      *(int *)param_1[0x3a] = -2;
                    }
                  }
                  else {
                    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x48);
                    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                      (*UNRECOVERED_JUMPTABLE)(param_1[1],local_2c,iVar9);
                    }
                  }
                  iVar13 = param_1[9];
                  uVar11 = *(undefined4 *)(iVar13 + 0x1c);
                  pbVar12 = *(byte **)(iVar13 + 0x20);
                }
              }
              if (param_1[0x2b] != 7) {
                return;
              }
            }
            *(byte **)(iVar13 + 0x10) = pbVar10;
            bVar7 = *pbVar10;
            if (bVar7 == 0xd) {
              if (pbVar10[1] != 10) goto LAB_0003cb70;
              pbVar2 = pbVar10 + 1;
              pbVar10 = pbVar10 + 2;
              *(byte **)(iVar13 + 0x10) = pbVar2;
              *(int *)(iVar13 + 0x1c) = *(int *)(iVar13 + 0x1c) + 1;
              *(undefined4 *)(iVar13 + 0x20) = 1;
            }
            else {
              if (bVar7 == 0x3c) {
                return;
              }
              if (bVar7 == 0x26) {
                return;
              }
LAB_0003cb70:
              if (param_1[0x49] == 0) {
                iVar9 = *(int *)(iVar13 + 0x14) - (int)pbVar10;
                if (500 < (int)pbVar10 - *(int *)(iVar13 + 0xc)) {
                  if ((499 < iVar9) || (FUN_00037b98(param_1), param_1[0x49] != 0))
                  goto LAB_0003cb90;
                  iVar9 = *(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10);
                }
                if (iVar9 < 0xfa) {
                  FUN_00037af0(param_1);
                }
              }
LAB_0003cb90:
              if (param_1[0x2b] == -1) {
                return;
              }
              iVar13 = param_1[9];
              pbVar10 = *(byte **)(iVar13 + 0x10);
            }
            uVar5 = (uint)*pbVar10;
            bVar15 = 8 < uVar5;
            if (uVar5 != 9) {
              bVar15 = 0x5e < uVar5 - 0x20;
            }
            if (!bVar15 || (uVar5 == 9 || uVar5 - 0x20 == 0x5f)) goto LAB_0003ca54;
            goto LAB_0003c6cc;
          }
          if ((pbVar10[1] == 0x5d) && (pbVar10[2] == 0x3e)) {
            FUN_00035ac8(param_1,0x3e,0);
            *(byte **)(param_1[9] + 0x10) = pbVar10;
            return;
          }
          pbVar2 = pbVar2 + 1;
          *(byte **)(iVar13 + 0x20) = pbVar2;
          pbVar1 = pbVar10 + 1;
          pbVar10 = pbVar10 + 1;
          if ((&DAT_000c6e38)[*pbVar1] != '\0') goto LAB_0003ca76;
LAB_0003cabc:
          *(byte **)(iVar13 + 0x20) = pbVar2;
          bVar7 = *pbVar10;
          if (bVar7 == 10) break;
        } while( true );
      }
      iVar9 = (*(int *)(iVar13 + 0x1c) + 1) - (int)pbVar10;
      do {
        *(undefined4 *)(iVar13 + 0x20) = 1;
        *(byte **)(iVar13 + 0x1c) = pbVar10 + iVar9;
        pbVar10 = pbVar10 + 1;
        uVar5 = (uint)*pbVar10;
      } while (uVar5 == 10);
      pbVar2 = (byte *)0x1;
    } while( true );
  }
LAB_0003c6cc:
  *(undefined4 *)(iVar13 + 0x1c) = uVar11;
  *(byte **)(iVar13 + 0x20) = pbVar12;
  if (param_1[0x49] == 0) {
    iVar9 = param_1[9];
    iVar13 = *(int *)(iVar9 + 0x14) - *(int *)(iVar9 + 0x10);
    if (500 < *(int *)(iVar9 + 0x10) - *(int *)(iVar9 + 0xc)) {
      if ((499 < iVar13) || (FUN_00037b98(), param_1[0x49] != 0)) goto LAB_0003c6fa;
      iVar13 = *(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10);
    }
    if (iVar13 < 0xfa) {
      FUN_00037af0(param_1);
    }
  }
LAB_0003c6fa:
  iVar13 = xmlCurrentChar(param_1,&local_160);
  if (iVar13 != 0x26 && iVar13 != 0x3c) {
    iVar6 = 0;
    iVar9 = iVar6;
    do {
      if (iVar13 < 0x100) {
        if (1 < iVar13 - 9U && (iVar13 != 0xd && iVar13 < 0x20)) break;
        if (((iVar13 == 0x5d) && (*(char *)(*(int *)(param_1[9] + 0x10) + 1) == ']')) &&
           (*(char *)(*(int *)(param_1[9] + 0x10) + 2) == '>')) {
          if (param_2 != 0) {
            if (iVar6 == 0) {
              return;
            }
            iVar9 = *param_1;
            local_15c[iVar6] = 0;
            if (iVar9 == 0) {
              return;
            }
            uVar5 = 0x54;
            if (param_1[0x35] == 0) goto LAB_0003c836;
            goto LAB_0003c98a;
          }
          FUN_00035ac8(param_1,0x3e,0);
        }
      }
      else {
        uVar5 = iVar13 - 0x100;
        uVar8 = iVar13 - 0xe000;
        bVar14 = 0x1ffc < uVar8;
        bVar15 = uVar8 == 0x1ffd;
        if (0x1ffd < uVar8) {
          bVar14 = 0xd6fe < uVar5;
          bVar15 = uVar5 == 0xd6ff;
        }
        if ((bVar14 && !bVar15) && (0xfffff < iVar13 - 0x10000U)) {
          if ((iVar6 == 0) || (iVar9 = *param_1, local_15c[iVar6] = 0, iVar9 == 0))
          goto LAB_0003c916;
          if (param_1[0x35] != 0) goto LAB_0003c978;
          goto LAB_0003c836;
        }
      }
      if (local_160 == 1) {
        local_15c[iVar6] = (char)iVar13;
        iVar6 = iVar6 + 1;
      }
      else {
        iVar13 = xmlCopyCharMultiByte(local_15c + iVar6,iVar13);
        iVar6 = iVar6 + iVar13;
      }
      if (299 < iVar6) {
        iVar13 = *param_1;
        local_15c[iVar6] = 0;
        if ((iVar13 != 0) && (param_1[0x35] == 0)) {
          iVar13 = FUN_000372b4(param_1,local_15c,iVar6);
          if (iVar13 == 0) {
            iVar4 = *param_1;
            iVar13 = 0;
            if (*(code **)(iVar4 + 0x44) != (code *)0x0) {
              (**(code **)(iVar4 + 0x44))(param_1[1],local_15c,iVar6);
              iVar4 = *param_1;
              iVar13 = *(int *)(iVar4 + 0x44);
            }
            if ((*(int *)(iVar4 + 0x48) != iVar13) && (*(int *)param_1[0x3a] == -1)) {
              *(int *)param_1[0x3a] = -2;
            }
          }
          else if (*(code **)(*param_1 + 0x48) != (code *)0x0) {
            (**(code **)(*param_1 + 0x48))(param_1[1],local_15c,iVar6);
          }
        }
        if (param_1[0x2b] != 7) {
          return;
        }
        iVar6 = 0;
      }
      iVar9 = iVar9 + 1;
      if (0x32 < iVar9) {
        if ((param_1[0x49] == 0) &&
           (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
          FUN_00037af0(param_1);
        }
        if (param_1[0x2b] == -1) {
          return;
        }
        iVar9 = 0;
      }
      iVar13 = param_1[9];
      pcVar3 = *(char **)(iVar13 + 0x10);
      if (*pcVar3 == '\n') {
        *(undefined4 *)(iVar13 + 0x20) = 1;
        *(int *)(iVar13 + 0x1c) = *(int *)(iVar13 + 0x1c) + 1;
      }
      else {
        *(int *)(iVar13 + 0x20) = *(int *)(iVar13 + 0x20) + 1;
      }
      *(char **)(iVar13 + 0x10) = pcVar3 + local_160;
      if (pcVar3[local_160] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      iVar13 = xmlCurrentChar(param_1,&local_160);
    } while (iVar13 != 0x3c && iVar13 != 0x26);
    if (((iVar6 != 0) && (iVar9 = *param_1, local_15c[iVar6] = 0, iVar9 != 0)) &&
       (param_1[0x35] == 0)) {
LAB_0003c836:
      iVar9 = FUN_000372b4(param_1,local_15c,iVar6,0);
      if (iVar9 == 0) {
        iVar4 = *param_1;
        iVar9 = 0;
        if (*(code **)(iVar4 + 0x44) != (code *)0x0) {
          (**(code **)(iVar4 + 0x44))(param_1[1],local_15c,iVar6);
          iVar4 = *param_1;
          iVar9 = *(int *)(iVar4 + 0x44);
        }
        if ((*(int *)(iVar4 + 0x48) != iVar9) && (*(int *)param_1[0x3a] == -1)) {
          *(int *)param_1[0x3a] = -2;
        }
      }
      else if (*(code **)(*param_1 + 0x48) != (code *)0x0) {
        (**(code **)(*param_1 + 0x48))(param_1[1],local_15c,iVar6);
      }
    }
  }
  if (iVar13 != 0) {
LAB_0003c978:
    if (iVar13 < 0x100) {
      uVar5 = iVar13 - 9;
LAB_0003c98a:
      bVar15 = 1 < uVar5 && (iVar13 != 0xd && iVar13 < 0x20);
    }
    else {
      uVar5 = iVar13 - 0x100;
      uVar8 = iVar13 - 0xe000;
LAB_0003c916:
      bVar15 = uVar5 == 0xd700;
      if (uVar5 >= 0xd700) {
        bVar15 = uVar8 == 0x1ffd;
      }
      if ((uVar5 < 0xd700 || uVar8 < 0x1ffd) || bVar15) {
        return;
      }
      if (iVar13 - 0x10000U < 0x100000) {
        bVar15 = false;
      }
      else {
        bVar15 = true;
      }
    }
    if (bVar15) {
      FUN_00036aa4(param_1,9,"PCDATA invalid Char value %d\n",iVar13);
      iVar13 = param_1[9];
      pcVar3 = *(char **)(iVar13 + 0x10);
      if (*pcVar3 == '\n') {
        *(int *)(iVar13 + 0x1c) = *(int *)(iVar13 + 0x1c) + 1;
        *(undefined4 *)(iVar13 + 0x20) = 1;
      }
      else {
        *(int *)(iVar13 + 0x20) = *(int *)(iVar13 + 0x20) + 1;
      }
      *(char **)(iVar13 + 0x10) = pcVar3 + local_160;
      if (pcVar3[local_160] == '%') {
        xmlParserHandlePEReference(param_1);
      }
    }
  }
  return;
}
