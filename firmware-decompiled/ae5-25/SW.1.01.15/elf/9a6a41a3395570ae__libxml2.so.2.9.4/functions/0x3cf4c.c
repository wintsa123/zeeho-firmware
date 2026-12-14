// 功能：实现 xmlParseComment：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00037b98、FUN_00037af0，使用字符串 "Comment too big found"，并访问全局量 LAB_0003d006，根据条件分支处理。
// 名称：xmlParseComment
// 地址：0x3cf4c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void xmlParseComment(int *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  code *pcVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  byte *local_50;
  uint local_4c;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar19 = param_1[9];
  pcVar8 = *(char **)(iVar19 + 0x10);
  if (*pcVar8 != '<') {
    return;
  }
  if (pcVar8[1] != '!') {
    return;
  }
  if (pcVar8[2] != '-') {
    return;
  }
  if (pcVar8[3] != '-') {
    return;
  }
  pbVar5 = (byte *)(pcVar8 + 4);
  iVar4 = *(int *)(iVar19 + 0x20);
  iVar14 = *(int *)(iVar19 + 0x38);
  param_1[0x32] = param_1[0x32] + 4;
  iVar12 = param_1[0x2b];
  param_1[0x2b] = 5;
  *(int *)(iVar19 + 0x20) = iVar4 + 4;
  *(byte **)(iVar19 + 0x10) = pbVar5;
  bVar7 = pcVar8[4];
  if (bVar7 == 0x25) {
    xmlParserHandlePEReference();
    iVar19 = param_1[9];
    pbVar5 = *(byte **)(iVar19 + 0x10);
    bVar7 = *pbVar5;
  }
  if (bVar7 == 0) {
    iVar19 = xmlParserInputGrow(iVar19,0xfa);
    if (iVar19 < 1) {
      xmlPopInput(param_1);
    }
    iVar19 = param_1[9];
    pbVar5 = *(byte **)(iVar19 + 0x10);
  }
  if (param_1[0x49] != 0) goto LAB_0003d006;
  iVar4 = *(int *)(iVar19 + 0x14) - (int)pbVar5;
  if (500 < (int)pbVar5 - *(int *)(iVar19 + 0xc)) {
    if (499 < iVar4) goto LAB_0003d006;
    FUN_00037b98(param_1);
    iVar19 = param_1[9];
    pbVar5 = *(byte **)(iVar19 + 0x10);
    if (param_1[0x49] != 0) goto LAB_0003d006;
    iVar4 = *(int *)(iVar19 + 0x14) - (int)pbVar5;
  }
  if (iVar4 < 0xfa) {
    FUN_00037af0(param_1);
    iVar19 = param_1[9];
    pbVar5 = *(byte **)(iVar19 + 0x10);
  }
LAB_0003d006:
  pbVar15 = (byte *)0x0;
  uVar9 = (uint)*pbVar5;
  pbVar13 = (byte *)0x0;
  local_50 = (byte *)0x64;
  pbVar10 = pbVar5;
LAB_0003d03e:
  if (uVar9 == 10) {
    iVar4 = *(int *)(iVar19 + 0x1c) - (int)pbVar10;
    do {
      *(undefined4 *)(iVar19 + 0x20) = 1;
      *(byte **)(iVar19 + 0x1c) = pbVar10 + iVar4 + 1;
      pbVar10 = pbVar10 + 1;
      uVar9 = (uint)*pbVar10;
    } while (uVar9 == 10);
    pbVar1 = (byte *)0x1;
  }
  else {
    pbVar1 = *(byte **)(iVar19 + 0x20);
  }
  do {
    while( true ) {
      uVar18 = uVar9 - 0x2e;
      bVar22 = 0x50 < uVar18;
      bVar20 = uVar18 == 0x51;
      if (0x51 < uVar18) {
        bVar22 = 0xb < uVar9 - 0x20;
        bVar20 = uVar9 - 0x20 == 0xc;
      }
      if (!(uVar9 != 9 && (bVar22 && !bVar20))) {
        iVar4 = (int)pbVar1 - (int)pbVar10;
        do {
          pbVar10 = pbVar10 + 1;
          pbVar1 = pbVar10 + iVar4;
          uVar18 = (uint)*pbVar10;
          uVar9 = uVar18 - 0x20;
          bVar22 = 0xb < uVar9;
          bVar20 = uVar9 == 0xc;
          if (0xc < uVar9) {
            bVar22 = 0x50 < uVar18 - 0x2e;
            bVar20 = uVar18 - 0x2e == 0x51;
          }
        } while (uVar18 == 9 || (!bVar22 || bVar20));
      }
      *(byte **)(iVar19 + 0x20) = pbVar1;
      if (*pbVar10 != 10) break;
      iVar4 = (*(int *)(iVar19 + 0x1c) + 1) - (int)pbVar10;
      do {
        *(undefined4 *)(iVar19 + 0x20) = 1;
        *(byte **)(iVar19 + 0x1c) = pbVar10 + iVar4;
        pbVar10 = pbVar10 + 1;
        uVar9 = (uint)*pbVar10;
      } while (uVar9 == 10);
      pbVar1 = (byte *)0x1;
    }
    pbVar1 = pbVar10 + -(int)pbVar5;
    if (((pbVar1 != (byte *)0x0) && (*param_1 != 0)) && (*(int *)(*param_1 + 0x50) != 0)) {
      if (pbVar13 == (byte *)0x0) {
        if ((*pbVar10 == 0x2d) && (pbVar10[1] == 0x2d)) {
          local_50 = pbVar1 + 1;
        }
        else {
          local_50 = pbVar1 + 100;
        }
        pbVar2 = (byte *)(*xmlMallocAtomic)(local_50);
        if (pbVar2 == (byte *)0x0) {
          xmlErrMemory(param_1,0);
          param_1[0x2b] = iVar12;
          return;
        }
        pbVar5 = *(byte **)(param_1[9] + 0x10);
        pbVar13 = pbVar2;
        pbVar15 = pbVar1;
      }
      else {
        pbVar17 = pbVar15 + (int)pbVar1;
        if (pbVar17 + 1 < local_50) {
          pbVar2 = pbVar13 + (int)pbVar15;
          pbVar15 = pbVar17;
        }
        else {
          local_50 = pbVar17 + (int)(local_50 + 100);
          pbVar3 = (byte *)(*xmlRealloc)(pbVar13);
          if (pbVar3 == (byte *)0x0) {
            (*xmlFree)(pbVar13);
            xmlErrMemory(param_1,0);
            param_1[0x2b] = iVar12;
            return;
          }
          pbVar2 = pbVar3 + (int)pbVar15;
          pbVar5 = *(byte **)(param_1[9] + 0x10);
          pbVar13 = pbVar3;
          pbVar15 = pbVar17;
        }
      }
      memcpy(pbVar2,pbVar5,(size_t)pbVar1);
      pbVar13[(int)pbVar15] = 0;
    }
    if (((byte *)0x989680 < pbVar15) && ((param_1[0x5a] & 0x80000U) == 0)) {
      FUN_00036b28(param_1,0x2d,"Comment too big found");
      goto LAB_0003d2c0;
    }
    iVar19 = param_1[9];
    *(byte **)(iVar19 + 0x10) = pbVar10;
    bVar7 = *pbVar10;
    if (bVar7 == 10) {
      *(undefined4 *)(iVar19 + 0x20) = 1;
      pbVar5 = pbVar10 + 1;
      *(int *)(iVar19 + 0x1c) = *(int *)(iVar19 + 0x1c) + 1;
      bVar7 = pbVar10[1];
    }
    else {
      pbVar5 = pbVar10;
    }
    if ((bVar7 == 0xd) && (pbVar5[1] == 10)) {
      *(undefined4 *)(iVar19 + 0x20) = 1;
      *(byte **)(iVar19 + 0x10) = pbVar5 + 1;
      *(int *)(iVar19 + 0x1c) = *(int *)(iVar19 + 0x1c) + 1;
      pbVar1 = pbVar5 + 2;
      uVar9 = (uint)pbVar5[2];
      goto LAB_0003d1ca;
    }
    if (param_1[0x49] == 0) {
      iVar4 = *(int *)(iVar19 + 0x14) - (int)pbVar10;
      if (500 < (int)pbVar10 - *(int *)(iVar19 + 0xc)) {
        if ((499 < iVar4) || (FUN_00037b98(param_1), param_1[0x49] != 0)) goto LAB_0003d15c;
        iVar4 = *(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10);
      }
      if (iVar4 < 0xfa) {
        FUN_00037af0(param_1);
      }
    }
LAB_0003d15c:
    if (param_1[0x2b] == -1) {
LAB_0003d2c0:
      (*xmlFree)(pbVar13);
      return;
    }
    iVar19 = param_1[9];
    pbVar5 = *(byte **)(iVar19 + 0x10);
    uVar9 = (uint)*pbVar5;
    if (uVar9 != 0x2d) break;
    if (pbVar5[1] == 0x2d) {
      if (pbVar5[2] == 0x3e) {
        if (*(int *)(iVar19 + 0x38) != iVar14) {
          FUN_00036bac(param_1,0x5a,"comment doesn\'t start and stop in the same entity\n");
          iVar19 = param_1[9];
          pbVar5 = *(byte **)(iVar19 + 0x10);
        }
        iVar4 = *(int *)(iVar19 + 0x20);
        param_1[0x32] = param_1[0x32] + 3;
        *(byte **)(iVar19 + 0x10) = pbVar5 + 3;
        *(int *)(iVar19 + 0x20) = iVar4 + 3;
        bVar7 = pbVar5[3];
        if (bVar7 == 0x25) {
          xmlParserHandlePEReference(param_1);
          iVar19 = param_1[9];
          bVar7 = **(byte **)(iVar19 + 0x10);
        }
        if ((bVar7 == 0) && (iVar19 = xmlParserInputGrow(iVar19,0xfa), iVar19 < 1)) {
          xmlPopInput(param_1);
        }
        if (((*param_1 == 0) || (pcVar11 = *(code **)(*param_1 + 0x50), pcVar11 == (code *)0x0)) ||
           (param_1[0x35] != 0)) {
          if (pbVar13 != (byte *)0x0) goto LAB_0003d352;
        }
        else if (pbVar13 == (byte *)0x0) {
          (*pcVar11)(param_1[1],"");
        }
        else {
          (*pcVar11)(param_1[1],pbVar13);
LAB_0003d352:
          (*xmlFree)(pbVar13);
        }
        if (param_1[0x2b] == -1) {
          return;
        }
        goto LAB_0003d36a;
      }
      if (pbVar13 == (byte *)0x0) {
        FUN_00036b28(param_1,0x50,"Double hyphen within comment\n",0);
      }
      else {
        FUN_00036b28(param_1,0x50,"Double hyphen within comment: <!--%.50s\n",pbVar13);
      }
      iVar19 = param_1[9];
      pbVar2 = pbVar5 + 1;
      pbVar5 = *(byte **)(iVar19 + 0x10);
      iVar4 = *(int *)(iVar19 + 0x20) + 1;
      *(int *)(iVar19 + 0x20) = iVar4;
    }
    else {
      iVar4 = *(int *)(iVar19 + 0x20);
      pbVar2 = pbVar5;
    }
    pbVar1 = (byte *)(iVar4 + 1);
    pbVar10 = pbVar2 + 1;
    *(byte **)(iVar19 + 0x20) = pbVar1;
    uVar9 = (uint)pbVar2[1];
  } while( true );
  pbVar10 = pbVar5;
  pbVar1 = pbVar5;
LAB_0003d1ca:
  bVar20 = 8 < uVar9;
  bVar22 = uVar9 == 9;
  if (!bVar22) {
    bVar20 = 0x5e < uVar9 - 0x20;
  }
  bVar21 = uVar9 - 0x20 != 0x5f;
  if (!bVar20 || (bVar22 || !bVar21)) {
    pbVar10 = (byte *)0x1;
  }
  if (bVar20 && (!bVar22 && bVar21)) {
    pbVar10 = (byte *)0x0;
  }
  if (bVar20 && (!bVar22 && bVar21)) goto LAB_0003d3b6;
  pbVar5 = *(byte **)(iVar19 + 0x10);
  pbVar10 = pbVar1;
  goto LAB_0003d03e;
LAB_0003d3b6:
  iVar19 = *(int *)(iVar19 + 0x38);
  if (pbVar13 == (byte *)0x0) {
    pbVar13 = (byte *)(*xmlMallocAtomic)(100);
    if (pbVar13 == (byte *)0x0) {
      xmlErrMemory(param_1,0);
      goto LAB_0003d36a;
    }
    local_50 = (byte *)0x64;
    pbVar15 = pbVar10;
  }
  if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
    FUN_00037af0(param_1);
  }
  iVar4 = xmlCurrentChar(param_1,&local_34);
  if (iVar4 == 0) {
LAB_0003d664:
    pcVar8 = "Comment not terminated\n";
LAB_0003d66a:
    FUN_00036b28(param_1,0x2d,pcVar8,0);
  }
  else {
    if (iVar4 < 0x100) {
      bVar20 = iVar4 < 0x20 && iVar4 != 0xd;
      if (iVar4 - 9U < 2) {
        bVar20 = false;
      }
    }
    else if ((iVar4 - 0x100U < 0xd700) || (iVar4 - 0xe000U < 0x1ffe)) {
      bVar20 = false;
    }
    else {
      bVar20 = 0xfffff < iVar4 - 0x10000U;
    }
    if (!bVar20) {
      iVar14 = param_1[9];
      pcVar8 = *(char **)(iVar14 + 0x10);
      if (*pcVar8 == '\n') {
        *(undefined4 *)(iVar14 + 0x20) = 1;
        *(int *)(iVar14 + 0x1c) = *(int *)(iVar14 + 0x1c) + 1;
      }
      else {
        *(int *)(iVar14 + 0x20) = *(int *)(iVar14 + 0x20) + 1;
      }
      *(char **)(iVar14 + 0x10) = pcVar8 + local_34;
      if (pcVar8[local_34] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      iVar14 = xmlCurrentChar(param_1,&local_30);
      if (iVar14 != 0) {
        if (iVar14 < 0x100) {
          bVar20 = iVar14 != 0xd && iVar14 < 0x20;
          if (iVar14 - 9U < 2) {
            bVar20 = false;
          }
        }
        else if ((iVar14 - 0x100U < 0xd700) || (iVar14 - 0xe000U < 0x1ffe)) {
          bVar20 = false;
        }
        else {
          bVar20 = 0xfffff < iVar14 - 0x10000U;
        }
        if (bVar20) {
          FUN_00036aa4(param_1,9,"xmlParseComment: invalid xmlChar value %d\n",iVar4);
          goto LAB_0003d672;
        }
        iVar6 = param_1[9];
        pcVar8 = *(char **)(iVar6 + 0x10);
        if (*pcVar8 == '\n') {
          *(undefined4 *)(iVar6 + 0x20) = 1;
          *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + 1;
        }
        else {
          *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
        }
        *(char **)(iVar6 + 0x10) = pcVar8 + local_30;
        if (pcVar8[local_30] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        iVar6 = xmlCurrentChar(param_1,local_2c);
        if (iVar6 != 0) {
          local_4c = 0;
          pbVar5 = pbVar13;
          do {
            iVar16 = iVar14;
            iVar14 = iVar6;
            pbVar13 = pbVar5;
            if (iVar14 < 0x100) {
              if (1 < iVar14 - 9U && (iVar14 != 0xd && iVar14 < 0x20)) {
                pbVar5[(int)pbVar15] = 0;
                if (iVar14 != 0) {
                  if ((!(iVar14 != 0xd && iVar14 < 0x20)) || (iVar14 - 9U < 2)) goto LAB_0003d776;
                  goto LAB_0003d630;
                }
                FUN_00036b28(param_1,0x2d,"Comment not terminated \n<!--%.50s\n",pbVar5);
                goto LAB_0003d672;
              }
              if (iVar16 != 0x2d || iVar14 != 0x3e) goto LAB_0003d6de;
              if (iVar4 == 0x2d) {
                pbVar5[(int)pbVar15] = 0;
LAB_0003d776:
                if (iVar19 != *(int *)(param_1[9] + 0x38)) {
                  FUN_00036bac(param_1,0x5a,"Comment doesn\'t start and stop in the same entity\n");
                }
                xmlNextChar(param_1);
                if (((*param_1 != 0) &&
                    (pcVar11 = *(code **)(*param_1 + 0x50), pcVar11 != (code *)0x0)) &&
                   (param_1[0x35] == 0)) {
                  (*pcVar11)(param_1[1],pbVar5);
                }
                goto LAB_0003d672;
              }
            }
            else {
              uVar9 = iVar14 - 0xe000;
              bVar22 = 0x1ffc < uVar9;
              bVar20 = uVar9 == 0x1ffd;
              if (0x1ffd < uVar9) {
                bVar22 = 0xd6fe < iVar14 - 0x100U;
                bVar20 = iVar14 - 0x100U == 0xd6ff;
              }
              if ((bVar22 && !bVar20) && (0xfffff < iVar14 - 0x10000U)) {
                pbVar5[(int)pbVar15] = 0;
LAB_0003d630:
                FUN_00036aa4(param_1,9,"xmlParseComment: invalid xmlChar value %d\n",iVar14);
                goto LAB_0003d672;
              }
LAB_0003d6de:
              if (iVar16 == 0x2d && iVar4 == 0x2d) {
                FUN_00035ac8(param_1,0x50,0);
              }
            }
            if (((byte *)0x989680 < pbVar15) && ((param_1[0x5a] & 0x80000U) == 0)) {
              pcVar8 = "Comment too big found";
              goto LAB_0003d66a;
            }
            if (local_50 <= pbVar15 + 5) {
              local_50 = (byte *)((int)local_50 << 1);
              pbVar13 = (byte *)(*xmlRealloc)(pbVar5,local_50);
              if (pbVar13 == (byte *)0x0) {
                (*xmlFree)(pbVar5);
                xmlErrMemory(param_1,0);
                goto LAB_0003d36a;
              }
            }
            if (local_34 == 1) {
              pbVar13[(int)pbVar15] = (byte)iVar4;
              pbVar15 = pbVar15 + 1;
            }
            else {
              iVar4 = xmlCopyCharMultiByte(pbVar13 + (int)pbVar15,iVar4);
              pbVar15 = pbVar15 + iVar4;
            }
            local_4c = local_4c + 1;
            local_34 = local_30;
            local_30 = local_2c[0];
            if (0x32 < local_4c) {
              if ((param_1[0x49] == 0) &&
                 (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
                FUN_00037af0(param_1);
              }
              if (param_1[0x2b] == -1) goto LAB_0003d672;
              local_4c = 0;
            }
            iVar4 = param_1[9];
            pcVar8 = *(char **)(iVar4 + 0x10);
            if (*pcVar8 == '\n') {
              *(undefined4 *)(iVar4 + 0x20) = 1;
              *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
            }
            else {
              *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
            }
            *(char **)(iVar4 + 0x10) = pcVar8 + local_2c[0];
            if (pcVar8[local_2c[0]] == '%') {
              xmlParserHandlePEReference(param_1);
            }
            iVar6 = xmlCurrentChar(param_1,local_2c);
            if (iVar6 == 0) {
              if (param_1[0x49] == 0) {
                iVar4 = param_1[9];
                if ((500 < *(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc)) &&
                   (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) < 500)) {
                  FUN_00037b98(param_1);
                  if (param_1[0x49] != 0) goto LAB_0003d5ee;
                  iVar4 = param_1[9];
                }
                if (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) < 0xfa) {
                  FUN_00037af0(param_1);
                }
              }
LAB_0003d5ee:
              iVar6 = xmlCurrentChar(param_1,local_2c);
            }
            pbVar5 = pbVar13;
            iVar4 = iVar16;
          } while( true );
        }
      }
      goto LAB_0003d664;
    }
    FUN_00036aa4(param_1,9,"xmlParseComment: invalid xmlChar value %d\n",iVar4);
  }
LAB_0003d672:
  (*xmlFree)(pbVar13);
LAB_0003d36a:
  param_1[0x2b] = iVar12;
  return;
}
