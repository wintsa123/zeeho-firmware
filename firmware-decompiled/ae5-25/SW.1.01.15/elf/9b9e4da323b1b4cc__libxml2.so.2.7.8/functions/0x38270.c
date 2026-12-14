// 功能：实现 xmlParseComment：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_0003446a、FUN_00034440，使用字符串 "Comment not terminated "，并访问全局量 LAB_000383e0，根据条件分支处理。
// 名称：xmlParseComment
// 地址：0x38270
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseComment(int *param_1)

{
  void *__dest;
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  byte *pbVar14;
  int iVar15;
  size_t __n;
  int iVar16;
  bool bVar17;
  int local_48;
  char *local_40;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar7 = param_1[9];
  pcVar10 = *(char **)(iVar7 + 0x10);
  if (*pcVar10 != '<') {
    return;
  }
  if (pcVar10[1] != '!') {
    return;
  }
  if (pcVar10[2] != '-') {
    return;
  }
  if (pcVar10[3] != '-') {
    return;
  }
  iVar4 = param_1[0x2b];
  param_1[0x2b] = 5;
  iVar5 = *(int *)(iVar7 + 0x38);
  param_1[0x32] = param_1[0x32] + 4;
  *(char **)(iVar7 + 0x10) = pcVar10 + 4;
  *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 4;
  if (pcVar10[4] == '%') {
    xmlParserHandlePEReference();
  }
  if ((**(char **)(param_1[9] + 0x10) == '\0') &&
     (iVar7 = xmlParserInputGrow(param_1[9],0xfa), iVar7 < 1)) {
    xmlPopInput(param_1);
  }
  if (param_1[0x49] == 0) {
    iVar7 = param_1[9];
    if ((((*(int *)(iVar7 + 0x10) - *(int *)(iVar7 + 0xc) < 0x1f5) ||
         (499 < *(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0x10))) ||
        (FUN_0003446a(param_1), param_1[0x49] == 0)) &&
       (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
      FUN_00034440(param_1);
    }
  }
  iVar15 = 0;
  iVar16 = 100;
  iVar7 = 0;
  pbVar14 = *(byte **)(param_1[9] + 0x10);
  local_40 = "Comment not terminated \n";
  do {
    iVar12 = iVar7;
    if (*pbVar14 == 10) {
      iVar7 = param_1[9];
      do {
        *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + 1;
        *(undefined4 *)(iVar7 + 0x20) = 1;
        pbVar14 = pbVar14 + 1;
      } while (*pbVar14 == 10);
    }
    while( true ) {
      while( true ) {
        iVar11 = param_1[9];
        iVar7 = *(int *)(iVar11 + 0x20) - (int)pbVar14;
        pbVar8 = pbVar14;
        do {
          do {
            pbVar14 = pbVar8;
            uVar6 = (uint)*pbVar14;
            pbVar8 = pbVar14 + 1;
          } while (uVar6 - 0x2e < 0x52);
        } while ((uVar6 - 0x20 < 0xd) || (uVar6 == 9));
        *(byte **)(iVar11 + 0x20) = pbVar14 + iVar7;
        if (*pbVar14 != 10) break;
        do {
          *(int *)(iVar11 + 0x1c) = *(int *)(iVar11 + 0x1c) + 1;
          *(undefined4 *)(iVar11 + 0x20) = 1;
          pbVar14 = pbVar14 + 1;
        } while (*pbVar14 == 10);
      }
      __n = (int)pbVar14 - *(int *)(iVar11 + 0x10);
      iVar7 = iVar12;
      if (((0 < (int)__n) && (*param_1 != 0)) && (*(int *)(*param_1 + 0x50) != 0)) {
        if (iVar12 == 0) {
          if ((*pbVar14 == 0x2d) && (pbVar14[1] == 0x2d)) {
            iVar16 = __n + 1;
          }
          else {
            iVar16 = __n + 100;
          }
          iVar7 = (*xmlMallocAtomic)(iVar16);
          if (iVar7 == 0) goto LAB_000383e0;
          iVar15 = 0;
        }
        else if (iVar16 <= (int)(iVar15 + __n + 1)) {
          iVar16 = iVar16 + iVar15 + __n + 100;
          iVar7 = (*xmlRealloc)(iVar12,iVar16);
          if (iVar7 == 0) {
            (*xmlFree)(iVar12);
            goto LAB_000383e0;
          }
        }
        __dest = (void *)(iVar7 + iVar15);
        iVar15 = iVar15 + __n;
        memcpy(__dest,*(void **)(param_1[9] + 0x10),__n);
        *(undefined1 *)(iVar7 + iVar15) = 0;
      }
      iVar12 = param_1[9];
      *(byte **)(iVar12 + 0x10) = pbVar14;
      pbVar8 = pbVar14;
      if (*pbVar14 == 10) {
        *(int *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x1c) + 1;
        *(undefined4 *)(iVar12 + 0x20) = 1;
        pbVar8 = pbVar14 + 1;
      }
      if ((*pbVar8 == 0xd) && (pbVar8[1] == 10)) break;
      if (((param_1[0x49] == 0) &&
          ((((int)pbVar14 - *(int *)(iVar12 + 0xc) < 0x1f5 ||
            (499 < *(int *)(iVar12 + 0x14) - (int)pbVar14)) ||
           (FUN_0003446a(param_1), param_1[0x49] == 0)))) &&
         (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
        FUN_00034440(param_1);
      }
      pbVar14 = *(byte **)(param_1[9] + 0x10);
      if (*pbVar14 != 0x2d) goto LAB_0003846c;
      if (pbVar14[1] == 0x2d) {
        if (pbVar14[2] == 0x3e) {
          if (*(int *)(param_1[9] + 0x38) != iVar5) {
            FUN_00033ec8(param_1,0x5a,"comment doesn\'t start and stop in the same entity\n");
          }
          param_1[0x32] = param_1[0x32] + 3;
          iVar15 = param_1[9];
          iVar5 = *(int *)(iVar15 + 0x10);
          *(int *)(iVar15 + 0x10) = iVar5 + 3;
          *(int *)(iVar15 + 0x20) = *(int *)(iVar15 + 0x20) + 3;
          if (*(char *)(iVar5 + 3) == '%') {
            xmlParserHandlePEReference(param_1);
          }
          if ((**(char **)(param_1[9] + 0x10) == '\0') &&
             (iVar5 = xmlParserInputGrow(param_1[9],0xfa), iVar5 < 1)) {
            xmlPopInput(param_1);
          }
          if (((*param_1 == 0) || (pcVar13 = *(code **)(*param_1 + 0x50), pcVar13 == (code *)0x0))
             || (param_1[0x35] != 0)) {
            if (iVar7 == 0) goto LAB_000385c2;
            goto LAB_000385d2;
          }
          iVar5 = param_1[1];
          if (iVar7 != 0) goto LAB_000385b8;
          (*pcVar13)(iVar5,&DAT_000befd6);
          goto LAB_000385c2;
        }
        if (iVar7 == 0) {
          pcVar10 = local_40;
        }
        else {
          pcVar10 = "Comment not terminated \n<!--%.50s\n";
        }
        pbVar14 = pbVar14 + 1;
        FUN_00033f7e(param_1,0x2d,pcVar10,iVar7);
        *(int *)(param_1[9] + 0x20) = *(int *)(param_1[9] + 0x20) + 1;
      }
      pbVar14 = pbVar14 + 1;
      *(int *)(param_1[9] + 0x20) = *(int *)(param_1[9] + 0x20) + 1;
      iVar12 = iVar7;
    }
    pbVar14 = pbVar8 + 2;
    *(byte **)(iVar12 + 0x10) = pbVar8 + 1;
    *(int *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x1c) + 1;
    *(undefined4 *)(iVar12 + 0x20) = 1;
LAB_0003846c:
  } while ((*pbVar14 - 0x20 < 0x60) || (*pbVar14 == 9));
  iVar12 = *(int *)(param_1[9] + 0x38);
  iVar5 = iVar7;
  if (iVar7 == 0) {
    iVar5 = (*xmlMallocAtomic)(100);
    if (iVar5 == 0) goto LAB_000383e0;
    iVar16 = 100;
    iVar15 = 0;
  }
  if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
    FUN_00034440(param_1);
  }
  iVar11 = xmlCurrentChar(param_1,&local_34);
  if (iVar11 == 0) {
LAB_00038906:
    iVar7 = 0;
    pcVar10 = "Comment not terminated\n";
LAB_00038728:
    FUN_00033f7e(param_1,0x2d,pcVar10,iVar7);
    iVar7 = iVar5;
  }
  else {
    if (iVar11 < 0x100) {
      if ((iVar11 - 9U < 2) || (iVar11 == 0xd)) goto LAB_0003862c;
      if (iVar11 < 0x20) {
        bVar17 = true;
      }
      else {
        bVar17 = false;
      }
    }
    else if ((iVar11 - 0x100U < 0xd700) || (iVar11 - 0xe000U < 0x1ffe)) {
LAB_0003862c:
      bVar17 = false;
    }
    else {
      bVar17 = 0xfffff < iVar11 - 0x10000U;
    }
    iVar7 = iVar5;
    if (!bVar17) {
      iVar9 = param_1[9];
      pcVar10 = *(char **)(iVar9 + 0x10);
      if (*pcVar10 == '\n') {
        *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + 1;
        iVar1 = 1;
      }
      else {
        iVar1 = *(int *)(iVar9 + 0x20) + 1;
      }
      *(int *)(iVar9 + 0x20) = iVar1;
      *(char **)(iVar9 + 0x10) = pcVar10 + local_34;
      if (pcVar10[local_34] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      iVar9 = xmlCurrentChar(param_1,&local_30);
      if (iVar9 != 0) {
        if (iVar9 < 0x100) {
          if ((iVar9 - 9U < 2) || (iVar9 == 0xd)) goto LAB_000386b4;
          if (iVar9 < 0x20) {
            bVar17 = true;
          }
          else {
            bVar17 = false;
          }
        }
        else if ((iVar9 - 0x100U < 0xd700) || (iVar9 - 0xe000U < 0x1ffe)) {
LAB_000386b4:
          bVar17 = false;
        }
        else {
          bVar17 = 0xfffff < iVar9 - 0x10000U;
        }
        if (bVar17) goto LAB_000384f4;
        iVar1 = param_1[9];
        pcVar10 = *(char **)(iVar1 + 0x10);
        if (*pcVar10 == '\n') {
          *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
          iVar2 = 1;
        }
        else {
          iVar2 = *(int *)(iVar1 + 0x20) + 1;
        }
        *(int *)(iVar1 + 0x20) = iVar2;
        *(char **)(iVar1 + 0x10) = pcVar10 + local_30;
        if (pcVar10[local_30] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        iVar1 = xmlCurrentChar(param_1,local_2c);
        if (iVar1 != 0) {
          local_48 = 0;
          iVar5 = iVar11;
          do {
            iVar2 = iVar9;
            iVar11 = iVar1;
            if (iVar11 < 0x100) {
              if ((iVar11 - 9U < 2) || (iVar11 == 0xd)) goto LAB_00038828;
              if (iVar11 < 0x20) {
LAB_00038718:
                bVar17 = false;
                *(undefined1 *)(iVar7 + iVar15) = 0;
                if (iVar11 == 0) {
                  pcVar10 = "Comment not terminated \n<!--%.50s\n";
                  iVar5 = iVar7;
                  goto LAB_00038728;
                }
                if (iVar11 < 0x100) {
                  if (((1 < iVar11 - 9U) && (iVar11 != 0xd)) && (bVar17 = false, iVar11 < 0x20)) {
                    bVar17 = true;
                  }
                }
                else if ((0xd6ff < iVar11 - 0x100U) && (0x1ffd < iVar11 - 0xe000U)) {
                  bVar17 = 0xfffff < iVar11 - 0x10000U;
                }
                if (bVar17) goto LAB_000384f4;
                if (iVar12 != *(int *)(param_1[9] + 0x38)) {
                  FUN_00033ec8(param_1,0x5a,"Comment doesn\'t start and stop in the same entity\n");
                }
                xmlNextChar(param_1);
                if (((*param_1 != 0) &&
                    (pcVar13 = *(code **)(*param_1 + 0x50), pcVar13 != (code *)0x0)) &&
                   (param_1[0x35] == 0)) {
                  iVar5 = param_1[1];
LAB_000385b8:
                  (*pcVar13)(iVar5,iVar7);
                }
                goto LAB_000385d2;
              }
              if (iVar11 != 0x3e) goto LAB_00038828;
              if ((iVar2 == 0x2d) && (iVar5 == 0x2d)) goto LAB_00038718;
            }
            else {
              if ((0xd6ff < iVar11 - 0x100U) &&
                 ((0x1ffd < iVar11 - 0xe000U && (0xfffff < iVar11 - 0x10000U)))) goto LAB_00038718;
LAB_00038828:
              if ((iVar2 == 0x2d) && (iVar5 == 0x2d)) {
                FUN_0003282c(param_1,0x50,0);
              }
            }
            iVar9 = iVar7;
            if (iVar16 <= iVar15 + 5) {
              iVar16 = iVar16 << 1;
              iVar9 = (*xmlRealloc)(iVar7,iVar16);
              if (iVar9 == 0) goto code_r0x0003885e;
            }
            puVar3 = (undefined1 *)(iVar9 + iVar15);
            if (local_34 == 1) {
              iVar15 = iVar15 + 1;
              *puVar3 = (char)iVar5;
            }
            else {
              iVar7 = xmlCopyCharMultiByte(puVar3,iVar5);
              iVar15 = iVar15 + iVar7;
            }
            local_34 = local_30;
            local_30 = local_2c[0];
            local_48 = local_48 + 1;
            if (0x32 < local_48) {
              if (param_1[0x49] == 0) {
                local_48 = 0;
                if (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa) {
                  FUN_00034440(param_1);
                }
              }
              else {
                local_48 = 0;
              }
            }
            iVar7 = param_1[9];
            pcVar10 = *(char **)(iVar7 + 0x10);
            if (*pcVar10 == '\n') {
              *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + 1;
              iVar5 = 1;
            }
            else {
              iVar5 = *(int *)(iVar7 + 0x20) + 1;
            }
            *(int *)(iVar7 + 0x20) = iVar5;
            *(char **)(iVar7 + 0x10) = pcVar10 + local_2c[0];
            if (pcVar10[local_2c[0]] == '%') {
              xmlParserHandlePEReference(param_1);
            }
            iVar1 = xmlCurrentChar(param_1,local_2c);
            if (iVar1 == 0) {
              if (param_1[0x49] == 0) {
                iVar7 = param_1[9];
                if ((((*(int *)(iVar7 + 0x10) - *(int *)(iVar7 + 0xc) < 0x1f5) ||
                     (499 < *(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0x10))) ||
                    (FUN_0003446a(param_1), param_1[0x49] == 0)) &&
                   (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
                  FUN_00034440(param_1);
                }
              }
              iVar1 = xmlCurrentChar(param_1,local_2c);
            }
            iVar7 = iVar9;
            iVar9 = iVar11;
            iVar5 = iVar2;
          } while( true );
        }
      }
      goto LAB_00038906;
    }
LAB_000384f4:
    FUN_00033f28(param_1,9,"xmlParseComment: invalid xmlChar value %d\n",iVar11);
  }
LAB_000385d2:
  (*xmlFree)(iVar7);
LAB_000385c2:
  param_1[0x2b] = iVar4;
  return;
code_r0x0003885e:
  (*xmlFree)(iVar7);
LAB_000383e0:
  xmlErrMemory(param_1,0);
  goto LAB_000385c2;
}
