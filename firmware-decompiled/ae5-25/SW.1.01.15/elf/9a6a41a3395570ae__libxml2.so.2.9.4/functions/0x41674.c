// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars、FUN_00036234，使用字符串 "All markup of the conditional section is not …"，并访问全局量 LAB_000418d2，根据条件分支处理。
// 名称：FUN_00041674
// 地址：0x41674
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00041674(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  undefined4 uVar13;
  bool bVar14;

  iVar7 = *(int *)(param_1 + 0x24);
  iVar11 = *(int *)(iVar7 + 0x10);
  iVar4 = *(int *)(iVar7 + 0x20);
  iVar10 = *(int *)(iVar7 + 0x38);
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
  *(int *)(iVar7 + 0x20) = iVar4 + 3;
  *(int *)(iVar7 + 0x10) = iVar11 + 3;
  cVar6 = *(char *)(iVar11 + 3);
  if (cVar6 == '%') {
    xmlParserHandlePEReference();
    iVar7 = *(int *)(param_1 + 0x24);
    cVar6 = **(char **)(iVar7 + 0x10);
  }
  if ((cVar6 == '\0') && (iVar7 = xmlParserInputGrow(iVar7,0xfa), iVar7 < 1)) {
    xmlPopInput(param_1);
  }
  xmlSkipBlankChars(param_1);
  iVar7 = *(int *)(param_1 + 0x24);
  pcVar8 = *(char **)(iVar7 + 0x10);
  if (*pcVar8 == 'I') {
    if (pcVar8[1] == 'N') {
      if ((((pcVar8[2] == 'C') && (pcVar8[3] == 'L')) && (pcVar8[4] == 'U')) &&
         ((pcVar8[5] == 'D' && (pcVar8[6] == 'E')))) {
        iVar4 = *(int *)(iVar7 + 0x20);
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 7;
        *(char **)(iVar7 + 0x10) = pcVar8 + 7;
        *(int *)(iVar7 + 0x20) = iVar4 + 7;
        if (pcVar8[7] == '%') {
          xmlParserHandlePEReference(param_1);
          iVar7 = *(int *)(param_1 + 0x24);
        }
        if ((**(char **)(iVar7 + 0x10) == '\0') &&
           (iVar7 = xmlParserInputGrow(iVar7,0xfa), iVar7 < 1)) {
          xmlPopInput(param_1);
        }
        xmlSkipBlankChars(param_1);
        if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '[') {
          if (*(int *)(*(int *)(param_1 + 0x24) + 0x38) != iVar10) {
            FUN_00036234(param_1,0x5a,
                         "All markup of the conditional section is not in the same entity\n",0,0);
          }
          xmlNextChar(param_1);
          piVar1 = (int *)__xmlParserDebugEntities();
          if (*piVar1 != 0) {
            if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 4) != 0)) {
              puVar2 = (undefined4 *)__xmlGenericError();
              pcVar12 = (code *)*puVar2;
              puVar2 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar12)(*puVar2,"%s(%d): ",*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),
                         *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c));
            }
            puVar2 = (undefined4 *)__xmlGenericError();
            pcVar12 = (code *)*puVar2;
            puVar2 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar12)(*puVar2,"Entering INCLUDE Conditional Section\n");
          }
          iVar7 = *(int *)(param_1 + 0x24);
          pcVar8 = *(char **)(iVar7 + 0x10);
          cVar6 = *pcVar8;
joined_r0x000418aa:
          if (cVar6 != '\0') {
            do {
              if (cVar6 == ']') {
                if (((pcVar8[1] == ']') && (pcVar8[2] == '>')) || (*(int *)(param_1 + 0xac) == -1))
                break;
                iVar4 = *(int *)(iVar7 + 0x24);
LAB_000418d2:
                xmlParseMarkupDecl(param_1);
              }
              else {
                if (*(int *)(param_1 + 0xac) == -1) break;
                iVar4 = *(int *)(iVar7 + 0x24);
                if (cVar6 == '<') {
                  if ((pcVar8[1] == '!') && (pcVar8[2] == '[')) {
                    FUN_00041674(param_1);
                    goto LAB_000418e8;
                  }
                  goto LAB_000418d2;
                }
                if ((byte)(cVar6 - 9) < 0x18) {
                  if (-1 < (int)((0x800013U >> (uint)(byte)(cVar6 - 9)) << 0x1f)) goto LAB_000418d2;
                  xmlNextChar(param_1);
                }
                else {
                  if (cVar6 != '%') goto LAB_000418d2;
                  FUN_000414f0(param_1);
                }
              }
LAB_000418e8:
              while( true ) {
                iVar7 = *(int *)(param_1 + 0x24);
                pcVar9 = *(char **)(iVar7 + 0x10);
                if (*pcVar9 != '\0') break;
                if (*(int *)(param_1 + 0x28) < 2) {
                  if (pcVar9 == pcVar8) goto LAB_000418fc;
                  goto LAB_00041904;
                }
                xmlPopInput(param_1);
              }
              if (pcVar9 == pcVar8) goto LAB_000418fc;
              pcVar8 = *(char **)(iVar7 + 0x10);
              cVar6 = *pcVar8;
            } while( true );
          }
          goto LAB_0004190c;
        }
        goto LAB_00041aa2;
      }
    }
    else if ((((pcVar8[1] == 'G') && (pcVar8[2] == 'N')) && (pcVar8[3] == 'O')) &&
            ((pcVar8[4] == 'R' && (pcVar8[5] == 'E')))) {
      iVar4 = *(int *)(iVar7 + 0x20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 6;
      *(char **)(iVar7 + 0x10) = pcVar8 + 6;
      *(int *)(iVar7 + 0x20) = iVar4 + 6;
      cVar6 = pcVar8[6];
      if (cVar6 == '%') {
        xmlParserHandlePEReference(param_1);
        iVar7 = *(int *)(param_1 + 0x24);
        cVar6 = **(char **)(iVar7 + 0x10);
      }
      if ((cVar6 == '\0') && (iVar7 = xmlParserInputGrow(iVar7,0xfa), iVar7 < 1)) {
        xmlPopInput(param_1);
      }
      xmlSkipBlankChars(param_1);
      if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '[') {
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x38) != iVar10) {
          FUN_00036234(param_1,0x5a,
                       "All markup of the conditional section is not in the same entity\n",0,0);
        }
        xmlNextChar(param_1);
        piVar1 = (int *)__xmlParserDebugEntities();
        if (*piVar1 != 0) {
          if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 4) != 0)) {
            puVar2 = (undefined4 *)__xmlGenericError();
            pcVar12 = (code *)*puVar2;
            puVar2 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar12)(*puVar2,"%s(%d): ",*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),
                       *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c));
          }
          puVar2 = (undefined4 *)__xmlGenericError();
          pcVar12 = (code *)*puVar2;
          puVar2 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar12)(*puVar2,"Entering IGNORE Conditional Section\n");
        }
        uVar3 = *(undefined4 *)(param_1 + 0xd4);
        uVar13 = *(undefined4 *)(param_1 + 0xac);
        if (*(int *)(param_1 + 0x120) == 0) {
          *(undefined4 *)(param_1 + 0xd4) = 1;
        }
        iVar7 = *(int *)(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0xac) = 0xf;
        iVar4 = 0;
        pcVar8 = *(char **)(iVar7 + 0x10);
        cVar6 = *pcVar8;
        while ((cVar6 != '\0' && (*(int *)(param_1 + 0xac) != -1))) {
          if (cVar6 == '<') {
            if ((pcVar8[1] != '!') || (pcVar8[2] != '[')) goto LAB_000417e0;
            iVar11 = *(int *)(iVar7 + 0x20);
            iVar4 = iVar4 + 1;
LAB_000419a0:
            *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
            *(char **)(iVar7 + 0x10) = pcVar8 + 3;
            *(int *)(iVar7 + 0x20) = iVar11 + 3;
            cVar6 = pcVar8[3];
            pcVar8 = pcVar8 + 3;
            if (cVar6 == '%') {
              xmlParserHandlePEReference(param_1);
              iVar7 = *(int *)(param_1 + 0x24);
              cVar6 = **(char **)(iVar7 + 0x10);
              pcVar8 = *(char **)(iVar7 + 0x10);
            }
            if (cVar6 == '\0') {
              iVar7 = xmlParserInputGrow(iVar7,0xfa);
              if (iVar7 < 1) {
                xmlPopInput(param_1);
              }
              iVar7 = *(int *)(param_1 + 0x24);
              pcVar8 = *(char **)(iVar7 + 0x10);
              cVar6 = *pcVar8;
            }
          }
          else {
            if (((cVar6 == ']') && (pcVar8[1] == ']')) && (pcVar8[2] == '>')) {
              bVar14 = iVar4 != 0;
              iVar4 = iVar4 + -1;
              if (bVar14) {
                iVar11 = *(int *)(iVar7 + 0x20);
                goto LAB_000419a0;
              }
              break;
            }
LAB_000417e0:
            xmlNextChar(param_1);
            iVar7 = *(int *)(param_1 + 0x24);
            pcVar8 = *(char **)(iVar7 + 0x10);
            cVar6 = *pcVar8;
          }
        }
        *(undefined4 *)(param_1 + 0xd4) = uVar3;
        *(undefined4 *)(param_1 + 0xac) = uVar13;
        piVar1 = (int *)__xmlParserDebugEntities();
        if (*piVar1 != 0) {
          if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 4) != 0)) {
            puVar2 = (undefined4 *)__xmlGenericError();
            pcVar12 = (code *)*puVar2;
            puVar2 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar12)(*puVar2,"%s(%d): ",*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),
                       *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c));
          }
          puVar2 = (undefined4 *)__xmlGenericError();
          pcVar12 = (code *)*puVar2;
          puVar2 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar12)(*puVar2,"Leaving IGNORE Conditional Section\n");
        }
        goto LAB_00041946;
      }
LAB_00041aa2:
      uVar3 = 0x53;
      goto LAB_000416b4;
    }
  }
  uVar3 = 0x5f;
LAB_000416b4:
  FUN_00035ac8(param_1,uVar3,0);
  FUN_00035904(param_1);
  return;
LAB_000418fc:
  if (*(int *)(iVar7 + 0x24) != iVar4) {
LAB_00041904:
    pcVar8 = *(char **)(iVar7 + 0x10);
    cVar6 = *pcVar8;
    goto joined_r0x000418aa;
  }
  FUN_00035ac8(param_1,0x3c,0);
  FUN_00035904(param_1);
LAB_0004190c:
  piVar1 = (int *)__xmlParserDebugEntities();
  if (*piVar1 != 0) {
    if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 4) != 0)) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar12 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar12)(*puVar2,"%s(%d): ",*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),
                 *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c));
    }
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar12 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar12)(*puVar2,"Leaving INCLUDE Conditional Section\n");
  }
LAB_00041946:
  iVar7 = *(int *)(param_1 + 0x24);
  pcVar8 = *(char **)(iVar7 + 0x10);
  if (*pcVar8 == '\0') {
    if (((*(int *)(param_1 + 0x124) == 0) && (500 < (int)pcVar8 - *(int *)(iVar7 + 0xc))) &&
       (*(int *)(iVar7 + 0x14) - (int)pcVar8 < 500)) {
      FUN_00037b98(param_1);
      iVar7 = *(int *)(param_1 + 0x24);
      if (**(char **)(iVar7 + 0x10) != '\0') goto LAB_00041a4a;
    }
    FUN_00035ac8(param_1,0x3b,0);
    return;
  }
LAB_00041a4a:
  if (*(int *)(iVar7 + 0x38) != iVar10) {
    FUN_00036234(param_1,0x5a,"All markup of the conditional section is not in the same entity\n",0,
                 0);
  }
  if (*(int *)(param_1 + 0xac) != -1) {
    iVar7 = *(int *)(param_1 + 0x24);
    iVar4 = *(int *)(iVar7 + 0x10);
    uVar5 = iVar4 + 3;
    if (uVar5 <= *(uint *)(iVar7 + 0x14)) {
      iVar10 = *(int *)(iVar7 + 0x20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
      *(uint *)(iVar7 + 0x10) = uVar5;
      *(int *)(iVar7 + 0x20) = iVar10 + 3;
      cVar6 = *(char *)(iVar4 + 3);
      if (cVar6 == '%') {
        xmlParserHandlePEReference(param_1);
        iVar7 = *(int *)(param_1 + 0x24);
        cVar6 = **(char **)(iVar7 + 0x10);
      }
      if ((cVar6 == '\0') && (iVar7 = xmlParserInputGrow(iVar7,0xfa), iVar7 < 1)) {
        xmlPopInput(param_1);
        return;
      }
    }
  }
  return;
}
