// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars、FUN_00032f80，使用字符串 "All markup of the conditional section is not …"，并访问全局量 LAB_0003bf8a，根据条件分支处理。
// 名称：FUN_0003bbb8
// 地址：0x3bbb8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0003bbb8(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int extraout_r2;
  int extraout_r2_00;
  byte *pbVar6;
  int extraout_r2_01;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  code *pcVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;

  iVar7 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(iVar7 + 0x10);
  iVar12 = *(int *)(iVar7 + 0x38);
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
  *(int *)(iVar7 + 0x10) = iVar4 + 3;
  iVar5 = *(int *)(iVar7 + 0x20) + 3;
  *(int *)(iVar7 + 0x20) = iVar5;
  iVar7 = param_1;
  if (*(char *)(iVar4 + 3) == '%') {
    xmlParserHandlePEReference();
    iVar5 = extraout_r2;
  }
  if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
     (iVar5 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa,iVar5,0,iVar7,param_2), iVar5 < 1)) {
    xmlPopInput(param_1);
  }
  xmlSkipBlankChars(param_1);
  iVar5 = *(int *)(param_1 + 0x24);
  pcVar8 = *(char **)(iVar5 + 0x10);
  if (*pcVar8 == 'I') {
    if (pcVar8[1] == 'N') {
      if ((((pcVar8[2] != 'C') || (pcVar8[3] != 'L')) || (pcVar8[4] != 'U')) ||
         ((pcVar8[5] != 'D' || (pcVar8[6] != 'E')))) goto LAB_0003bf8a;
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 7;
      *(char **)(iVar5 + 0x10) = pcVar8 + 7;
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 7;
      if (pcVar8[7] == '%') {
        xmlParserHandlePEReference(param_1);
        iVar5 = extraout_r2_00;
      }
      if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
         (iVar5 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa,iVar5,0,iVar7,param_2), iVar5 < 1
         )) {
        xmlPopInput(param_1);
      }
      xmlSkipBlankChars(param_1);
      if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '[') {
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x38) != iVar12) {
          FUN_00032f80(param_1,0x5a,
                       "All markup of the conditional section is not in the same entity\n",0,0);
        }
        xmlNextChar(param_1);
      }
      else {
        FUN_0003282c(param_1,0x53,0);
      }
      piVar2 = (int *)__xmlParserDebugEntities();
      if (*piVar2 != 0) {
        if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 4) != 0)) {
          puVar3 = (undefined4 *)__xmlGenericError();
          pcVar10 = (code *)*puVar3;
          puVar3 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar10)(*puVar3,"%s(%d): ",*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),
                     *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c));
        }
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar10 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar10)(*puVar3,"Entering INCLUDE Conditional Section\n");
      }
      do {
        pbVar11 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
        uVar9 = (uint)*pbVar11;
        if ((uVar9 == 0) || (((uVar9 == 0x5d && (pbVar11[1] == 0x5d)) && (pbVar11[2] == 0x3e))))
        goto LAB_0003bd1a;
        iVar5 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
        if (uVar9 == 0x3c) {
          if ((pbVar11[1] == 0x21) && (pbVar11[2] == 0x5b)) {
            FUN_0003bbb8(param_1);
          }
          else {
LAB_0003bd9c:
            xmlParseMarkupDecl(param_1);
          }
        }
        else if (((uVar9 == 0x20) || (uVar9 - 9 < 2)) || (uVar9 == 0xd)) {
          xmlNextChar(param_1);
        }
        else {
          if (uVar9 != 0x25) goto LAB_0003bd9c;
          xmlParsePEReference(param_1);
        }
        while( true ) {
          pbVar6 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
          if ((*pbVar6 != 0) || (*(int *)(param_1 + 0x28) < 2)) break;
          xmlPopInput(param_1);
        }
      } while ((pbVar6 != pbVar11) || (*(int *)(*(int *)(param_1 + 0x24) + 0x24) != iVar5));
      FUN_0003282c(param_1,0x3c,0);
LAB_0003bd1a:
      piVar2 = (int *)__xmlParserDebugEntities();
      if (*piVar2 == 0) goto LAB_0003bf14;
      if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 4) != 0)) {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar10 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar10)(*puVar3,"%s(%d): ",*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),
                   *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c));
      }
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar10 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      pcVar8 = "Leaving INCLUDE Conditional Section\n";
    }
    else {
      if ((((pcVar8[1] != 'G') || (pcVar8[2] != 'N')) || (pcVar8[3] != 'O')) ||
         ((pcVar8[4] != 'R' || (pcVar8[5] != 'E')))) goto LAB_0003bf8a;
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 6;
      *(char **)(iVar5 + 0x10) = pcVar8 + 6;
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 6;
      if (pcVar8[6] == '%') {
        xmlParserHandlePEReference(param_1);
        iVar5 = extraout_r2_01;
      }
      if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
         (iVar5 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa,iVar5,0,iVar7,param_2), iVar5 < 1
         )) {
        xmlPopInput(param_1);
      }
      xmlSkipBlankChars(param_1);
      if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '[') {
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x38) != iVar12) {
          FUN_00032f80(param_1,0x5a,
                       "All markup of the conditional section is not in the same entity\n",0,0);
        }
        xmlNextChar(param_1);
      }
      else {
        FUN_0003282c(param_1,0x53,0);
      }
      piVar2 = (int *)__xmlParserDebugEntities();
      if (*piVar2 != 0) {
        if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 4) != 0)) {
          puVar3 = (undefined4 *)__xmlGenericError();
          pcVar10 = (code *)*puVar3;
          puVar3 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar10)(*puVar3,"%s(%d): ",*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),
                     *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c));
        }
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar10 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar10)(*puVar3,"Entering IGNORE Conditional Section\n");
      }
      uVar13 = *(undefined4 *)(param_1 + 0xd4);
      uVar14 = *(undefined4 *)(param_1 + 0xac);
      if (*(int *)(param_1 + 0x120) == 0) {
        *(undefined4 *)(param_1 + 0xd4) = 1;
      }
      iVar5 = 0;
      *(undefined4 *)(param_1 + 0xac) = 0xf;
      while( true ) {
        iVar7 = *(int *)(param_1 + 0x24);
        pcVar8 = *(char **)(iVar7 + 0x10);
        cVar1 = *pcVar8;
        if (cVar1 == '\0') break;
        if (cVar1 == '<') {
          if ((pcVar8[1] == '!') && (pcVar8[2] == '[')) {
            iVar5 = iVar5 + 1;
            goto LAB_0003be96;
          }
LAB_0003bf52:
          xmlNextChar(param_1);
        }
        else {
          if (((cVar1 != ']') || (pcVar8[1] != ']')) || (pcVar8[2] != '>')) goto LAB_0003bf52;
          bVar15 = iVar5 == 0;
          iVar5 = iVar5 + -1;
          if (bVar15) break;
LAB_0003be96:
          *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
          *(char **)(iVar7 + 0x10) = pcVar8 + 3;
          *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 3;
          if (pcVar8[3] == '%') {
            xmlParserHandlePEReference(param_1);
          }
          if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
             (iVar7 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar7 < 1)) {
            xmlPopInput(param_1);
          }
        }
      }
      *(undefined4 *)(param_1 + 0xd4) = uVar13;
      *(undefined4 *)(param_1 + 0xac) = uVar14;
      piVar2 = (int *)__xmlParserDebugEntities();
      if (*piVar2 == 0) goto LAB_0003bf14;
      if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 4) != 0)) {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar10 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar10)(*puVar3,"%s(%d): ",*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),
                   *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c));
      }
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar10 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      pcVar8 = "Leaving IGNORE Conditional Section\n";
    }
    (*pcVar10)(*puVar3,pcVar8);
  }
  else {
LAB_0003bf8a:
    FUN_0003282c(param_1,0x5f,0);
  }
LAB_0003bf14:
  iVar5 = *(int *)(param_1 + 0x24);
  pcVar8 = *(char **)(iVar5 + 0x10);
  if ((((*pcVar8 == '\0') && (*(int *)(param_1 + 0x124) == 0)) &&
      (500 < (int)pcVar8 - *(int *)(iVar5 + 0xc))) && (*(int *)(iVar5 + 0x14) - (int)pcVar8 < 500))
  {
    FUN_0003446a(param_1);
  }
  if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') {
    FUN_0003282c(param_1,0x3b);
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x38) != iVar12) {
    FUN_00032f80(param_1,0x5a,"All markup of the conditional section is not in the same entity\n",0,
                 0);
  }
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
  iVar7 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(iVar7 + 0x10);
  *(int *)(iVar7 + 0x10) = iVar5 + 3;
  *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 3;
  if (*(char *)(iVar5 + 3) == '%') {
    xmlParserHandlePEReference(param_1);
  }
  if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
     (iVar5 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar5 < 1)) {
    xmlPopInput(param_1);
    return;
  }
  return;
}
