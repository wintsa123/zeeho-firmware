// 功能：实现 xmlParseCharData：解析输入并执行相应处理流程；调用 FUN_0003446a、FUN_00034440、FUN_00033cf0、FUN_0003282c、xmlCurrentChar，使用字符串 "PCDATA invalid Char value %d "，并访问全局量 DAT_000a90b7，根据条件分支处理。
// 名称：xmlParseCharData
// 地址：0x37e24
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseCharData(int *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int *piVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  byte *pbVar13;
  bool bVar14;
  int local_160;
  undefined1 local_15c [300];
  int *local_30;
  int iStack_2c;
  undefined4 uStack_28;

  iVar5 = param_1[9];
  uVar12 = *(undefined4 *)(iVar5 + 0x1c);
  uVar10 = *(undefined4 *)(iVar5 + 0x20);
  local_30 = param_1;
  iStack_2c = param_2;
  uStack_28 = param_3;
  if ((param_1[0x49] == 0) &&
     ((((*(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) < 0x1f5 ||
        (499 < *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0x10))) ||
       (FUN_0003446a(), param_1[0x49] == 0)) &&
      (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)))) {
    FUN_00034440(param_1);
  }
  if (param_2 == 0) {
    pbVar8 = *(byte **)(param_1[9] + 0x10);
    do {
      while( true ) {
        while( true ) {
          bVar1 = *pbVar8;
          iVar5 = param_1[9];
          if (bVar1 != 0x20) break;
          pbVar8 = pbVar8 + 1;
          *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
        }
        if (bVar1 != 10) break;
        do {
          *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
          *(undefined4 *)(iVar5 + 0x20) = 1;
          pbVar8 = pbVar8 + 1;
        } while (*pbVar8 == 10);
      }
      if (bVar1 == 0x3c) {
        iVar9 = *(int *)(iVar5 + 0x10);
        iVar11 = (int)pbVar8 - iVar9;
        if (0 < iVar11) {
          iVar6 = *param_1;
          *(byte **)(iVar5 + 0x10) = pbVar8;
          if (iVar6 != 0) {
            UNRECOVERED_JUMPTABLE = *(code **)(iVar6 + 0x48);
            if (UNRECOVERED_JUMPTABLE != *(code **)(iVar6 + 0x44)) {
              iVar5 = FUN_00033cf0(param_1,iVar9,iVar11,1);
              if (iVar5 == 0) {
                UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x44);
                if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                  (*UNRECOVERED_JUMPTABLE)(param_1[1],iVar9,iVar11);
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
                    /* WARNING: Could not recover jumptable at 0x00037ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)(param_1[1],iVar9,iVar11);
              return;
            }
          }
        }
        return;
      }
      while( true ) {
        while( true ) {
          iVar9 = *(int *)(iVar5 + 0x20) - (int)pbVar8;
          pbVar4 = pbVar8;
          do {
            pbVar8 = pbVar4;
            pbVar13 = pbVar8 + iVar9;
            pbVar4 = pbVar8 + 1;
          } while ((&DAT_000a90b7)[*pbVar8] != '\0');
          *(byte **)(iVar5 + 0x20) = pbVar13;
          if (*pbVar8 != 10) break;
          do {
            *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
            *(undefined4 *)(iVar5 + 0x20) = 1;
            pbVar8 = pbVar8 + 1;
          } while (*pbVar8 == 10);
        }
        if (*pbVar8 != 0x5d) break;
        if ((pbVar8[1] == 0x5d) && (pbVar8[2] == 0x3e)) {
          FUN_0003282c(param_1);
          *(byte **)(param_1[9] + 0x10) = pbVar8;
          return;
        }
        pbVar8 = pbVar8 + 1;
        *(byte **)(iVar5 + 0x20) = pbVar13 + 1;
      }
      piVar2 = *(int **)(iVar5 + 0x10);
      if (0 < (int)pbVar8 - (int)piVar2) {
        iVar9 = *param_1;
        if (iVar9 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(iVar9 + 0x44);
          if (((*(code **)(iVar9 + 0x48) == UNRECOVERED_JUMPTABLE) ||
              (uVar7 = (uint)(byte)((char)*piVar2 - 9), 0x17 < uVar7)) ||
             ((~(0x800013U >> uVar7) & 1) != 0)) {
            if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
              (*UNRECOVERED_JUMPTABLE)(param_1[1]);
            }
          }
          else {
            *(byte **)(iVar5 + 0x10) = pbVar8;
            local_30 = piVar2;
            iStack_2c = (int)pbVar8 - (int)piVar2;
            iVar5 = FUN_00033cf0(param_1);
            if (iVar5 == 0) {
              UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x44);
              if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                (*UNRECOVERED_JUMPTABLE)(param_1[1],local_30,iStack_2c);
              }
              if (*(int *)param_1[0x3a] == -1) {
                *(int *)param_1[0x3a] = -2;
              }
            }
            else {
              UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x48);
              if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                (*UNRECOVERED_JUMPTABLE)(param_1[1]);
              }
            }
          }
          uVar12 = *(undefined4 *)(param_1[9] + 0x1c);
          uVar10 = *(undefined4 *)(param_1[9] + 0x20);
        }
        if (param_1[0x2b] != 7) {
          return;
        }
      }
      iVar5 = param_1[9];
      *(byte **)(iVar5 + 0x10) = pbVar8;
      bVar1 = *pbVar8;
      if (bVar1 == 0xd) {
        if (pbVar8[1] != 10) goto LAB_0003802c;
        pbVar4 = pbVar8 + 1;
        pbVar8 = pbVar8 + 2;
        *(byte **)(iVar5 + 0x10) = pbVar4;
        *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
        *(undefined4 *)(iVar5 + 0x20) = 1;
      }
      else {
        if (bVar1 == 0x3c) {
          return;
        }
        if (bVar1 == 0x26) {
          return;
        }
LAB_0003802c:
        if ((param_1[0x49] == 0) &&
           (((((int)pbVar8 - *(int *)(iVar5 + 0xc) < 0x1f5 ||
              (499 < *(int *)(iVar5 + 0x14) - (int)pbVar8)) ||
             (FUN_0003446a(param_1), param_1[0x49] == 0)) &&
            (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)))) {
          FUN_00034440(param_1);
        }
        pbVar8 = *(byte **)(param_1[9] + 0x10);
      }
    } while ((*pbVar8 - 0x20 < 0x60) || (*pbVar8 == 9));
  }
  iVar5 = param_1[9];
  *(undefined4 *)(iVar5 + 0x1c) = uVar12;
  *(undefined4 *)(iVar5 + 0x20) = uVar10;
  if (param_1[0x49] == 0) {
    iVar5 = param_1[9];
    if ((((*(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) < 0x1f5) ||
         (499 < *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0x10))) ||
        (FUN_0003446a(), param_1[0x49] == 0)) &&
       (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
      FUN_00034440(param_1);
    }
  }
  iVar5 = 0;
  iVar11 = 0;
  iVar9 = xmlCurrentChar(param_1,&local_160);
  while ((iVar9 != 0x3c && (iVar9 != 0x26))) {
    if (iVar9 < 0x100) {
      if ((1 < iVar9 - 9U) && (iVar9 != 0xd)) {
        if (iVar9 < 0x20) {
          if (iVar11 != 0) goto LAB_00037c04;
          goto LAB_00037c32;
        }
        if (((iVar9 == 0x5d) && (*(char *)(*(int *)(param_1[9] + 0x10) + 1) == ']')) &&
           (*(char *)(*(int *)(param_1[9] + 0x10) + 2) == '>')) {
          if (param_2 != 0) break;
          FUN_0003282c(param_1,0x3e,0);
        }
      }
    }
    else if (((0xd6ff < iVar9 - 0x100U) && (0x1ffd < iVar9 - 0xe000U)) &&
            (0xfffff < iVar9 - 0x10000U)) {
      if (iVar11 == 0) goto LAB_00037c36;
      goto LAB_00037c04;
    }
    if (local_160 == 1) {
      local_15c[iVar11] = (char)iVar9;
      iVar11 = iVar11 + 1;
    }
    else {
      iVar9 = xmlCopyCharMultiByte(local_15c + iVar11,iVar9);
      iVar11 = iVar11 + iVar9;
    }
    if (299 < iVar11) {
      iVar9 = *param_1;
      local_15c[iVar11] = 0;
      if ((iVar9 != 0) && (param_1[0x35] == 0)) {
        iVar9 = FUN_00033cf0(param_1,local_15c,iVar11);
        if (iVar9 == 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x44);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
            (*UNRECOVERED_JUMPTABLE)(param_1[1],local_15c,iVar11);
          }
          if ((*(int *)(*param_1 + 0x44) != *(int *)(*param_1 + 0x48)) &&
             (*(int *)param_1[0x3a] == -1)) {
            *(int *)param_1[0x3a] = -2;
          }
        }
        else {
          UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x48);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
            (*UNRECOVERED_JUMPTABLE)(param_1[1],local_15c,iVar11);
          }
        }
      }
      if (param_1[0x2b] != 7) {
        return;
      }
      iVar11 = 0;
    }
    iVar5 = iVar5 + 1;
    if (0x32 < iVar5) {
      if (param_1[0x49] == 0) {
        iVar5 = 0;
        if (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa) {
          FUN_00034440(param_1);
        }
      }
      else {
        iVar5 = 0;
      }
    }
    iVar9 = param_1[9];
    pcVar3 = *(char **)(iVar9 + 0x10);
    if (*pcVar3 == '\n') {
      *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + 1;
      iVar6 = 1;
    }
    else {
      iVar6 = *(int *)(iVar9 + 0x20) + 1;
    }
    *(int *)(iVar9 + 0x20) = iVar6;
    *(char **)(iVar9 + 0x10) = pcVar3 + local_160;
    if (pcVar3[local_160] == '%') {
      xmlParserHandlePEReference(param_1);
    }
    iVar9 = xmlCurrentChar(param_1,&local_160);
  }
  if (iVar11 == 0) {
LAB_00037c4c:
    if (iVar9 < 0x20) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
    }
  }
  else {
LAB_00037c04:
    local_15c[iVar11] = 0;
    if ((*param_1 != 0) && (param_1[0x35] == 0)) {
      iVar5 = FUN_00033cf0(param_1,local_15c,iVar11);
      if (iVar5 == 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x44);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
          (*UNRECOVERED_JUMPTABLE)(param_1[1],local_15c,iVar11);
        }
        if ((*(int *)(*param_1 + 0x44) != *(int *)(*param_1 + 0x48)) &&
           (*(int *)param_1[0x3a] == -1)) {
          *(int *)param_1[0x3a] = -2;
        }
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x48);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
          (*UNRECOVERED_JUMPTABLE)(param_1[1],local_15c,iVar11);
        }
      }
    }
LAB_00037c32:
    if (iVar9 == 0) {
      return;
    }
LAB_00037c36:
    if (iVar9 < 0x100) {
      if ((1 < iVar9 - 9U) && (iVar9 != 0xd)) goto LAB_00037c4c;
    }
    else if ((0xd6ff < iVar9 - 0x100U) && (0x1ffd < iVar9 - 0xe000U)) {
      bVar14 = 0xfffff < iVar9 - 0x10000U;
      goto LAB_00037c54;
    }
    bVar14 = false;
  }
LAB_00037c54:
  if (bVar14) {
    FUN_00033f28(param_1,9,"PCDATA invalid Char value %d\n",iVar9);
    iVar5 = param_1[9];
    pcVar3 = *(char **)(iVar5 + 0x10);
    if (*pcVar3 == '\n') {
      *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
      iVar9 = 1;
    }
    else {
      iVar9 = *(int *)(iVar5 + 0x20) + 1;
    }
    *(int *)(iVar5 + 0x20) = iVar9;
    *(char **)(iVar5 + 0x10) = pcVar3 + local_160;
    if (pcVar3[local_160] == '%') {
      xmlParserHandlePEReference(param_1);
    }
  }
  return;
}
