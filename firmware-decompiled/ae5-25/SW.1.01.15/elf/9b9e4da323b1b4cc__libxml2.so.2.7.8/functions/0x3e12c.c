// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003446a、FUN_00033858、xmlPopInput、xmlParserInputBufferPush、xmlDetectCharEncoding，使用字符串 "1.0"，并访问全局量 LAB_0003e142，按多分支选择处理路径。
// 名称：FUN_0003e12c
// 地址：0x3e12c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0003e12c(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char cVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  code *pcVar19;
  uint uVar20;
  undefined1 auStack_d0 [4];
  char *local_cc;
  char *local_c8;
  undefined4 local_c4;
  undefined4 local_c0 [39];

  iVar10 = param_1[9];
  if (iVar10 == 0) {
LAB_0003e142:
    iVar10 = 0;
switchD_0003e1ae_caseD_ffffffff:
    return iVar10;
  }
  if (0x1000 < *(int *)(iVar10 + 0x10) - *(int *)(iVar10 + 0xc)) {
    FUN_0003446a();
    param_1[0x33] = 0;
  }
  iVar10 = 0;
  FUN_00033858(param_1,&local_cc,&local_c8);
switchD_0003e1ae_default:
  if ((param_1[0x15] != 0) && (param_1[0x35] == 1)) goto LAB_0003e142;
  while( true ) {
    piVar14 = (int *)param_1[9];
    if ((*(char *)piVar14[4] != '\0') || (param_1[10] < 2)) break;
    xmlPopInput(param_1);
  }
  iVar3 = *piVar14;
  iVar11 = piVar14[3];
  iVar18 = piVar14[4] - iVar11;
  if (iVar3 == 0) {
    iVar3 = piVar14[6];
  }
  else {
    if ((*(int *)(iVar3 + 0x14) != 0) && (*(int *)(*(int *)(iVar3 + 0x14) + 4) != 0)) {
      iVar15 = **(int **)(iVar3 + 0x10);
      xmlParserInputBufferPush(iVar3,0,&DAT_000befd6);
      piVar12 = (int *)param_1[9];
      piVar14 = *(int **)(*piVar12 + 0x10);
      iVar3 = *piVar14;
      iVar11 = iVar3 + (iVar11 - iVar15);
      piVar12[3] = iVar11;
      piVar12[4] = iVar11 + iVar18;
      piVar12[5] = iVar3 + piVar14[1];
    }
    iVar3 = *(int *)(*(int *)(*(int *)param_1[9] + 0x10) + 4);
  }
  iVar3 = iVar3 - iVar18;
  if (iVar3 < 1) {
    return iVar10;
  }
  iVar11 = param_1[0x2b];
  switch(iVar11) {
  case 0:
    if (param_1[0x40] == 0) {
      if (iVar3 < 4) {
        return iVar10;
      }
      local_c0[0] = **(undefined4 **)(param_1[9] + 0x10);
      uVar9 = xmlDetectCharEncoding(local_c0,4);
      xmlSwitchEncoding(param_1,uVar9);
      goto switchD_0003e1ae_default;
    }
    if (iVar3 == 1) {
      return iVar10;
    }
    cVar7 = **(char **)(param_1[9] + 0x10);
    if (cVar7 == '\0') {
      if ((*param_1 != 0) && (pcVar19 = *(code **)(*param_1 + 0x2c), pcVar19 != (code *)0x0)) {
        iVar3 = param_1[1];
        uVar9 = __xmlDefaultSAXLocator();
        (*pcVar19)(iVar3,uVar9);
      }
LAB_0003e270:
      uVar9 = 4;
      goto LAB_0003e274;
    }
    if ((cVar7 == '<') && ((*(char **)(param_1[9] + 0x10))[1] == '?')) {
      if (iVar3 < 5) {
        return iVar10;
      }
      if ((param_2 == 0) && (iVar3 = FUN_0003263e(param_1,0x3f,0x3e,0), iVar3 < 0)) {
        return iVar10;
      }
      if ((*param_1 != 0) && (pcVar19 = *(code **)(*param_1 + 0x2c), pcVar19 != (code *)0x0)) {
        iVar3 = param_1[1];
        uVar9 = __xmlDefaultSAXLocator();
        (*pcVar19)(iVar3,uVar9);
      }
      iVar3 = *(int *)(param_1[9] + 0x10);
      if ((((*(char *)(iVar3 + 2) == 'x') && (*(char *)(iVar3 + 3) == 'm')) &&
          (*(char *)(iVar3 + 4) == 'l')) &&
         ((uVar4 = (uint)(byte)(*(char *)(iVar3 + 5) - 9), uVar4 < 0x18 &&
          ((int)((0x800013U >> uVar4) << 0x1f) < 0)))) {
        iVar10 = iVar10 + 5;
        xmlParseXMLDecl(param_1);
        if (param_1[0x15] == 0x20) {
          param_1[0x2b] = -1;
          return iVar11;
        }
        param_1[7] = *(int *)(param_1[9] + 0x34);
        if ((param_1[6] == 0) && (*(int *)(param_1[9] + 0x2c) != 0)) {
          iVar3 = xmlStrdup();
          param_1[6] = iVar3;
        }
      }
      else {
        iVar3 = xmlCharStrdup("1.0");
        param_1[5] = iVar3;
      }
    }
    else {
      if ((*param_1 != 0) && (pcVar19 = *(code **)(*param_1 + 0x2c), pcVar19 != (code *)0x0)) {
        iVar3 = param_1[1];
        uVar9 = __xmlDefaultSAXLocator();
        (*pcVar19)(iVar3,uVar9);
      }
      iVar3 = xmlCharStrdup("1.0");
      param_1[5] = iVar3;
      if (iVar3 == 0) {
        xmlErrMemory(param_1,0);
        goto switchD_0003e1ae_default;
      }
    }
    if (((*param_1 != 0) && (pcVar19 = *(code **)(*param_1 + 0x30), pcVar19 != (code *)0x0)) &&
       (param_1[0x35] == 0)) {
      (*pcVar19)(param_1[1]);
    }
    iVar3 = 1;
    goto LAB_0003e328;
  case 1:
    xmlSkipBlankChars(param_1);
    piVar14 = (int *)param_1[9];
    pcVar8 = (char *)piVar14[4];
    if (*piVar14 == 0) {
      iVar3 = piVar14[6];
    }
    else {
      iVar3 = *(int *)(*(int *)(*piVar14 + 0x10) + 4);
    }
    iVar3 = iVar3 - ((int)pcVar8 - piVar14[3]);
    if (iVar3 < 2) {
      return iVar10;
    }
    if (*pcVar8 != '<') {
LAB_0003eb0a:
      param_1[0x2b] = 6;
LAB_0003eb10:
      param_1[0x49] = 1;
      goto LAB_0003eba6;
    }
    if (pcVar8[1] != '?') {
      if (pcVar8[1] != '!') goto LAB_0003eb0a;
      if (pcVar8[2] == '-') {
        if (pcVar8[3] == '-') {
          if ((param_2 == 0) && (iVar3 = FUN_0003263e(param_1,0x2d,0x2d,0x3e), iVar3 < 0)) {
            return iVar10;
          }
          xmlParseComment(param_1);
          param_1[0x2b] = 1;
          goto LAB_0003ea2c;
        }
LAB_0003eb04:
        if (iVar3 < 9) {
          return iVar10;
        }
        goto LAB_0003eb0a;
      }
      if ((((((pcVar8[2] != 'D') || (pcVar8[3] != 'O')) || (pcVar8[4] != 'C')) ||
           ((pcVar8[5] != 'T' || (pcVar8[6] != 'Y')))) || (pcVar8[7] != 'P')) || (pcVar8[8] != 'E'))
      goto LAB_0003eb04;
      if ((param_2 == 0) && (iVar3 = FUN_0003263e(param_1,0x3e,0,0), iVar3 < 0)) {
        return iVar10;
      }
      param_1[0x36] = 1;
      xmlParseDocTypeDecl(param_1);
      if (**(char **)(param_1[9] + 0x10) != '[') {
        param_1[0x36] = 2;
        if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
           (pcVar19 = *(code **)(*param_1 + 0x68), pcVar19 != (code *)0x0)) {
          (*pcVar19)(param_1[1],param_1[0x37],param_1[0x39],param_1[0x38]);
        }
        param_1[0x36] = 0;
        FUN_00033da0(param_1);
        goto LAB_0003eb00;
      }
      goto LAB_0003eabe;
    }
    if ((param_2 == 0) && (iVar3 = FUN_0003263e(param_1,0x3f,0x3e,0), iVar3 < 0)) {
      return iVar10;
    }
    xmlParsePI(param_1);
LAB_0003ea2c:
    param_1[0x33] = 0;
    goto switchD_0003e1ae_default;
  case 2:
    puVar6 = (undefined4 *)__xmlGenericError();
    pcVar19 = (code *)*puVar6;
    puVar6 = (undefined4 *)__xmlGenericErrorContext();
    pcVar8 = "PP: internal error, state == PI\n";
    break;
  case 3:
    piVar14 = (int *)param_1[9];
    uVar4 = piVar14[4] - piVar14[3];
    if (-1 < (int)uVar4) {
      if ((int)uVar4 < param_1[0x33]) {
        uVar4 = param_1[0x33];
      }
      cVar7 = '\0';
      iVar3 = **(int **)(*piVar14 + 0x10);
      uVar5 = (*(int **)(*piVar14 + 0x10))[1];
      do {
        if (uVar5 <= uVar4) {
          return iVar10;
        }
        cVar1 = *(char *)(iVar3 + uVar4);
        pcVar8 = (char *)(iVar3 + uVar4);
        if (cVar7 == '\0') {
          if (cVar1 == '<') {
            if (uVar4 + 4 < uVar5) {
              if (pcVar8[1] == '!') {
                if (pcVar8[2] == '-') {
                  if (pcVar8[3] == '-') {
                    while( true ) {
                      if (uVar5 <= uVar4 + 3) {
                        return iVar10;
                      }
                      if (((*pcVar8 == '-') && (pcVar8[1] == '-')) && (pcVar8[2] == '>')) break;
                      uVar4 = uVar4 + 1;
                      pcVar8 = pcVar8 + 1;
                    }
                    uVar4 = uVar4 + 2;
                  }
                }
              }
            }
          }
          else if ((cVar1 == '\"') || (cVar1 == '\'')) {
            cVar7 = cVar1;
          }
          else if (cVar1 == ']') {
            uVar20 = uVar4 + 1;
            if (uVar5 <= uVar20) {
              return iVar10;
            }
            if (*(char *)(iVar3 + uVar20) == ']') {
              uVar4 = uVar20;
            }
            else {
              do {
                if ((char *)((uVar5 - 1) + iVar3) == pcVar8) {
                  return iVar10;
                }
                pcVar8 = pcVar8 + 1;
                if (*pcVar8 == '>') {
                  FUN_0003c0e0(param_1);
                  param_1[0x36] = 2;
                  if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
                     (pcVar19 = *(code **)(*param_1 + 0x68), pcVar19 != (code *)0x0)) {
                    (*pcVar19)(param_1[1],param_1[0x37],param_1[0x39],param_1[0x38]);
                  }
                  param_1[0x36] = 0;
                  FUN_00033da0(param_1);
                  param_1[0x33] = 0;
                  param_1[0x2b] = 4;
                  goto switchD_0003e1ae_default;
                }
                uVar20 = (uint)(byte)(*pcVar8 - 9);
              } while ((uVar20 < 0x18) && ((0x800013U >> uVar20 & 1) != 0));
            }
          }
        }
        else if (cVar7 == cVar1) {
          cVar7 = '\0';
        }
        uVar4 = uVar4 + 1;
      } while( true );
    }
    goto LAB_0003e142;
  case 4:
    xmlSkipBlankChars(param_1);
    piVar14 = (int *)param_1[9];
    pcVar8 = (char *)piVar14[4];
    if (*piVar14 == 0) {
      iVar3 = piVar14[6];
    }
    else {
      iVar3 = *(int *)(*(int *)(*piVar14 + 0x10) + 4);
    }
    iVar3 = iVar3 - ((int)pcVar8 - piVar14[3]);
    if (iVar3 < 2) {
      return iVar10;
    }
    if (*pcVar8 == '<') {
      if (pcVar8[1] == '?') {
        if ((param_2 == 0) && (iVar3 = FUN_0003263e(param_1,0x3f,0x3e,0), iVar3 < 0)) {
          return iVar10;
        }
        xmlParsePI(param_1);
        goto switchD_0003e1ae_default;
      }
      if (pcVar8[1] == '!') {
        if ((pcVar8[2] == '-') && (pcVar8[3] == '-')) {
          if ((param_2 == 0) && (iVar3 = FUN_0003263e(param_1,0x2d,0x2d,0x3e), iVar3 < 0)) {
            return iVar10;
          }
          xmlParseComment(param_1);
LAB_0003eb00:
          iVar3 = 4;
          goto LAB_0003e328;
        }
        if (iVar3 < 4) {
          return iVar10;
        }
      }
    }
    param_1[0x2b] = 6;
    if (param_1[0x49] == 0) goto LAB_0003eb10;
LAB_0003eba6:
    FUN_00033858(param_1,&local_cc,&local_c8);
    goto switchD_0003e1ae_default;
  case 5:
    puVar6 = (undefined4 *)__xmlGenericError();
    pcVar19 = (code *)*puVar6;
    puVar6 = (undefined4 *)__xmlGenericErrorContext();
    pcVar8 = "PP: internal error, state == COMMENT\n";
    break;
  case 6:
    iVar11 = param_1[0x52];
    local_c4 = 0;
    local_c0[0] = 0;
    if ((iVar3 == 1) && (param_1[10] == 1)) {
      return iVar10;
    }
    if (**(char **)(param_1[9] + 0x10) != '<') goto LAB_0003e270;
    if (param_2 == 0) {
      if (param_1[0x49] == 0) {
        iVar3 = FUN_0003263e(param_1,0x3e,0,0);
        if (iVar3 < 0) {
          return iVar10;
        }
      }
      else {
        if (local_c8 == (char *)0x0) {
          return iVar10;
        }
        if (local_c8 <= *(char **)(param_1[9] + 0x10)) {
          return iVar10;
        }
      }
    }
    if ((param_1[0x3b] == 0) || (iVar3 = *(int *)param_1[0x3a], iVar3 == -2)) {
      iVar3 = -1;
    }
    FUN_00033704(param_1,iVar3);
    if (param_1[0x51] == 0) {
      iVar3 = xmlParseStartTag(param_1);
    }
    else {
      iVar3 = FUN_0003ad54(param_1,&local_c4,local_c0,auStack_d0);
    }
    if (iVar3 == 0) {
      FUN_000325b4(param_1);
      goto LAB_0003e3b8;
    }
    if ((((param_1[0x1a] != 0) && (param_1[3] != 0)) && (param_1[2] != 0)) &&
       ((param_1[0xd] != 0 && (param_1[0xd] == *(int *)(param_1[2] + 0xc))))) {
      uVar4 = xmlValidateRoot(param_1 + 0x1b);
      param_1[0x19] = param_1[0x19] & uVar4;
    }
    iVar18 = param_1[9];
    pcVar8 = *(char **)(iVar18 + 0x10);
    if (*pcVar8 == '/') {
      if (pcVar8[1] == '>') {
        param_1[0x32] = param_1[0x32] + 2;
        *(char **)(iVar18 + 0x10) = pcVar8 + 2;
        *(int *)(iVar18 + 0x20) = *(int *)(iVar18 + 0x20) + 2;
        if (pcVar8[2] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        if ((**(char **)(param_1[9] + 0x10) == '\0') &&
           (iVar18 = xmlParserInputGrow(param_1[9],0xfa), iVar18 < 1)) {
          xmlPopInput(param_1);
        }
        iVar18 = *param_1;
        if (param_1[0x51] == 0) {
          if (((iVar18 != 0) && (*(code **)(iVar18 + 0x3c) != (code *)0x0)) && (param_1[0x35] == 0))
          {
            (**(code **)(iVar18 + 0x3c))(param_1[1],iVar3);
          }
        }
        else {
          if (((iVar18 != 0) && (*(code **)(iVar18 + 0x78) != (code *)0x0)) && (param_1[0x35] == 0))
          {
            (**(code **)(iVar18 + 0x78))(param_1[1],iVar3,local_c4,local_c0[0]);
          }
          if (0 < param_1[0x52] - iVar11) {
            FUN_00033148(param_1);
          }
        }
        FUN_000325b4(param_1);
        goto LAB_0003e4b4;
      }
LAB_0003e554:
      FUN_00033f7e(param_1,0x49,"Couldn\'t find end of Start Tag %s\n",iVar3);
      nodePop(param_1);
      FUN_000325b4(param_1);
    }
    else {
      if (*pcVar8 != '>') goto LAB_0003e554;
      xmlNextChar(param_1);
    }
    uVar2 = local_c0[0];
    uVar9 = local_c4;
    if (param_1[0x51] == 0) {
      namePush(param_1,iVar3);
    }
    else {
      iVar18 = param_1[0x52];
      iVar15 = param_1[0x30];
      if (param_1[0x2f] < iVar15) {
LAB_0003e590:
        iVar16 = param_1[0x2f];
        *(int *)(param_1[0x31] + iVar16 * 4) = iVar3;
        iVar15 = iVar16 * 0xc;
        param_1[0x2e] = iVar3;
        *(undefined4 *)(param_1[0x56] + iVar15) = uVar9;
        *(undefined4 *)(param_1[0x56] + iVar15 + 4) = uVar2;
        *(int *)(iVar15 + param_1[0x56] + 8) = iVar18 - iVar11;
        param_1[0x2f] = iVar16 + 1;
      }
      else {
        param_1[0x30] = iVar15 << 1;
        iVar15 = (*xmlRealloc)(param_1[0x31],iVar15 << 3);
        iVar16 = param_1[0x30];
        if (iVar15 != 0) {
          param_1[0x31] = iVar15;
          iVar15 = (*xmlRealloc)(param_1[0x56],iVar16 * 0xc);
          if (iVar15 != 0) {
            param_1[0x56] = iVar15;
            goto LAB_0003e590;
          }
          iVar16 = param_1[0x30];
        }
        param_1[0x30] = iVar16 / 2;
        xmlErrMemory(param_1,0);
      }
    }
    goto LAB_0003e536;
  case 7:
    if ((iVar3 == 1) && (param_1[10] == 1)) {
      return iVar10;
    }
    iVar11 = param_1[9];
    pcVar8 = *(char **)(iVar11 + 0x10);
    iVar18 = *(int *)(iVar11 + 0x24);
    if (*pcVar8 == '<') {
      cVar7 = pcVar8[1];
      if (cVar7 == '/') {
        iVar3 = 9;
        goto LAB_0003e328;
      }
      if (cVar7 == '?') {
        if ((param_2 == 0) && (iVar3 = FUN_0003263e(param_1,0x3f,0x3e,0), iVar3 < 0)) {
          return iVar10;
        }
        xmlParsePI(param_1);
        goto LAB_0003e60a;
      }
      if (cVar7 == '!') {
        if (pcVar8[2] == '-') {
          if (pcVar8[3] == '-') {
            if (iVar3 < 4) {
              return iVar10;
            }
            *(char **)(iVar11 + 0x10) = pcVar8 + 4;
            iVar3 = FUN_0003263e(param_1,0x2d,0x2d,0x3e);
            *(int *)(param_1[9] + 0x10) = *(int *)(param_1[9] + 0x10) + -4;
            if ((param_2 == 0) && (iVar3 < 0)) {
              return iVar10;
            }
            xmlParseComment(param_1);
            param_1[0x2b] = 7;
            goto LAB_0003e60a;
          }
        }
        else if ((((pcVar8[2] == '[') && (pcVar8[3] == 'C')) && (pcVar8[4] == 'D')) &&
                (((pcVar8[5] == 'A' && (pcVar8[6] == 'T')) &&
                 ((pcVar8[7] == 'A' && (pcVar8[8] == '[')))))) {
          param_1[0x32] = param_1[0x32] + 9;
          *(char **)(iVar11 + 0x10) = pcVar8 + 9;
          *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 9;
          if (pcVar8[9] == '%') {
            xmlParserHandlePEReference(param_1);
          }
          if ((**(char **)(param_1[9] + 0x10) == '\0') &&
             (iVar3 = xmlParserInputGrow(param_1[9],0xfa), iVar3 < 1)) {
            xmlPopInput(param_1);
          }
          iVar3 = 8;
          goto LAB_0003e328;
        }
        if (iVar3 < 9) {
          return iVar10;
        }
        goto LAB_0003e712;
      }
      goto LAB_0003e650;
    }
    if (*pcVar8 == '&') {
      if ((param_2 == 0) && (iVar3 = FUN_0003263e(param_1,0x3b,0,0), iVar3 < 0)) {
        return iVar10;
      }
      xmlParseReference(param_1);
    }
    else {
LAB_0003e712:
      if (((param_1[10] == 1) && (iVar3 < 300)) && (param_2 == 0)) {
        if (param_1[0x49] == 0) {
          iVar3 = FUN_0003263e(param_1,0x3c,0,0);
          if (iVar3 < 0) {
            return iVar10;
          }
        }
        else {
          if (local_cc == (char *)0x0) {
            return iVar10;
          }
          if (local_cc < pcVar8) {
            return iVar10;
          }
        }
      }
      param_1[0x33] = 0;
      xmlParseCharData(param_1);
    }
LAB_0003e60a:
    while( true ) {
      pcVar17 = *(char **)(param_1[9] + 0x10);
      if ((*pcVar17 != '\0') || (param_1[10] < 2)) break;
      xmlPopInput(param_1);
    }
    if ((*(int *)(param_1[9] + 0x24) == iVar18) && (pcVar8 == pcVar17)) {
      FUN_0003282c(param_1,1,"detected an error in element content\n");
      iVar3 = -1;
      goto LAB_0003e328;
    }
    goto switchD_0003e1ae_default;
  case 8:
    iVar11 = FUN_0003263e(param_1,0x5d,0x5d,0x3e);
    if (iVar11 < 0) {
      if (iVar3 < 0x12e) {
        return iVar10;
      }
      iVar11 = param_1[9];
      iVar3 = *(int *)(iVar11 + 0x10);
      if (iVar3 == 0) {
        iVar18 = 0;
LAB_0003e882:
        iVar11 = *param_1;
        if ((iVar11 != 0) && (param_1[0x35] == 0)) {
          if (*(code **)(iVar11 + 100) == (code *)0x0) {
            if (*(code **)(iVar11 + 0x44) != (code *)0x0) {
              (**(code **)(iVar11 + 0x44))(param_1[1],iVar3,iVar18);
            }
          }
          else {
            (**(code **)(iVar11 + 100))(param_1[1],iVar3,iVar18);
          }
        }
        iVar11 = param_1[9];
        iVar3 = 0;
        while( true ) {
          pcVar8 = *(char **)(iVar11 + 0x10);
          cVar7 = *pcVar8;
          if (iVar3 == iVar18) break;
          iVar3 = iVar3 + 1;
          if (cVar7 == '\n') {
            *(int *)(iVar11 + 0x1c) = *(int *)(iVar11 + 0x1c) + 1;
            *(undefined4 *)(iVar11 + 0x20) = 1;
          }
          else {
            *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
          }
          param_1[0x32] = param_1[0x32] + 1;
          *(char **)(iVar11 + 0x10) = pcVar8 + 1;
        }
        if (cVar7 == '%') {
          xmlParserHandlePEReference(param_1);
        }
        if ((**(char **)(param_1[9] + 0x10) == '\0') &&
           (iVar3 = xmlParserInputGrow(param_1[9],0xfa), iVar3 < 1)) {
          xmlPopInput(param_1);
        }
        param_1[0x33] = 0;
        return iVar10;
      }
      iVar18 = FUN_00033590(iVar3,300);
      if (-1 < iVar18) goto LAB_0003e882;
      *(int *)(iVar11 + 0x10) = iVar3 - iVar18;
      goto LAB_0003e848;
    }
    iVar3 = param_1[9];
    iVar18 = *(int *)(iVar3 + 0x10);
    if (iVar18 == 0) {
      iVar15 = 0;
LAB_0003e934:
      if (iVar15 == iVar11) {
LAB_0003e938:
        iVar15 = *param_1;
        if (iVar15 != 0) {
          if (iVar11 == 0) {
            pcVar19 = *(code **)(iVar15 + 100);
            if ((((pcVar19 != (code *)0x0) && (param_1[0x35] == 0)) &&
                (8 < iVar18 - *(int *)(iVar3 + 0xc))) &&
               (iVar3 = strncmp((char *)(iVar18 + -9),"<![CDATA[",9), iVar3 == 0)) {
              (*pcVar19)(param_1[1],&DAT_000befd6,0);
            }
          }
          else if ((param_1[0x35] == 0) &&
                  ((pcVar19 = *(code **)(iVar15 + 100), pcVar19 != (code *)0x0 ||
                   (pcVar19 = *(code **)(iVar15 + 0x44), pcVar19 != (code *)0x0)))) {
            (*pcVar19)(param_1[1],iVar18,iVar11);
          }
        }
        iVar18 = param_1[9];
        iVar3 = 0;
        do {
          pcVar8 = *(char **)(iVar18 + 0x10);
          iVar3 = iVar3 + 1;
          if (*pcVar8 == '\n') {
            *(int *)(iVar18 + 0x1c) = *(int *)(iVar18 + 0x1c) + 1;
            *(undefined4 *)(iVar18 + 0x20) = 1;
          }
          else {
            *(int *)(iVar18 + 0x20) = *(int *)(iVar18 + 0x20) + 1;
          }
          param_1[0x32] = param_1[0x32] + 1;
          *(char **)(iVar18 + 0x10) = pcVar8 + 1;
        } while (iVar3 <= iVar11 + 2);
        if (pcVar8[1] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        if ((**(char **)(param_1[9] + 0x10) == '\0') &&
           (iVar3 = xmlParserInputGrow(param_1[9],0xfa), iVar3 < 1)) {
          xmlPopInput(param_1);
        }
        param_1[0x33] = 0;
        goto LAB_0003e536;
      }
    }
    else {
      if (iVar11 == 0) goto LAB_0003e938;
      iVar15 = FUN_00033590(iVar18,iVar11);
      if (-1 < iVar15) goto LAB_0003e934;
    }
    *(int *)(iVar3 + 0x10) = iVar18 - iVar15;
LAB_0003e848:
    pbVar13 = *(byte **)(param_1[9] + 0x10);
    snprintf((char *)local_c0,0x95,"Bytes: 0x%02X 0x%02X 0x%02X 0x%02X\n",(uint)*pbVar13,
             (uint)pbVar13[1],(uint)pbVar13[2],(uint)pbVar13[3]);
    __xmlErrEncoding(param_1,9,"Input is not proper UTF-8, indicate encoding !\n%s",local_c0,0);
    return 0;
  case 9:
    if (iVar3 == 1) {
      return iVar10;
    }
    if (param_2 == 0) {
      if (param_1[0x49] == 0) {
        iVar3 = FUN_0003263e(param_1,0x3e,0,0);
        if (iVar3 < 0) {
          return iVar10;
        }
      }
      else {
        if (local_c8 == (char *)0x0) {
          return iVar10;
        }
        if (local_c8 <= *(char **)(param_1[9] + 0x10)) {
          return iVar10;
        }
      }
    }
    if (param_1[0x51] == 0) {
      FUN_0003a5fc(param_1);
    }
    else {
      iVar3 = param_1[0x2f] * 0xc + param_1[0x56];
      FUN_0003b77c(param_1,*(undefined4 *)(iVar3 + -0xc),*(undefined4 *)(iVar3 + -8),0,
                   *(undefined4 *)(iVar3 + -4),0);
      iVar3 = param_1[0x2f];
      if (0 < iVar3) {
        iVar11 = iVar3 + -1;
        param_1[0x2f] = iVar11;
        if (iVar11 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1[0x31] + (iVar3 + 0x3ffffffe) * 4);
        }
        param_1[0x2e] = iVar3;
        *(undefined4 *)(param_1[0x31] + iVar11 * 4) = 0;
      }
    }
LAB_0003e4b4:
    if (param_1[0x2f] == 0) goto LAB_0003e4bc;
    goto LAB_0003e536;
  case 10:
    puVar6 = (undefined4 *)__xmlGenericError();
    pcVar19 = (code *)*puVar6;
    puVar6 = (undefined4 *)__xmlGenericErrorContext();
    pcVar8 = "PP: internal error, state == ENTITY_DECL\n";
    goto LAB_0003ed94;
  case 0xb:
    puVar6 = (undefined4 *)__xmlGenericError();
    pcVar19 = (code *)*puVar6;
    puVar6 = (undefined4 *)__xmlGenericErrorContext();
    pcVar8 = "PP: internal error, state == ENTITY_VALUE\n";
    break;
  case 0xc:
    puVar6 = (undefined4 *)__xmlGenericError();
    pcVar19 = (code *)*puVar6;
    puVar6 = (undefined4 *)__xmlGenericErrorContext();
    pcVar8 = "PP: internal error, state == ATTRIBUTE_VALUE\n";
    goto LAB_0003edd8;
  case 0xd:
    puVar6 = (undefined4 *)__xmlGenericError();
    pcVar19 = (code *)*puVar6;
    puVar6 = (undefined4 *)__xmlGenericErrorContext();
    pcVar8 = "PP: internal error, state == SYSTEM_LITERAL\n";
    goto LAB_0003edd8;
  case 0xe:
    xmlSkipBlankChars(param_1);
    piVar14 = (int *)param_1[9];
    pcVar8 = (char *)piVar14[4];
    if (*piVar14 == 0) {
      iVar3 = piVar14[6];
    }
    else {
      iVar3 = *(int *)(*(int *)(*piVar14 + 0x10) + 4);
    }
    iVar3 = iVar3 - ((int)pcVar8 - piVar14[3]);
    if (iVar3 < 2) {
      return iVar10;
    }
    if (*pcVar8 == '<') {
      if (pcVar8[1] == '?') {
        if ((param_2 == 0) && (iVar3 = FUN_0003263e(param_1,0x3f,0x3e,0), iVar3 < 0)) {
          return iVar10;
        }
        xmlParsePI(param_1);
LAB_0003e4bc:
        iVar3 = 0xe;
        goto LAB_0003e328;
      }
      if (pcVar8[1] == '!') {
        if ((pcVar8[2] == '-') && (pcVar8[3] == '-')) {
          if ((param_2 == 0) && (iVar3 = FUN_0003263e(param_1,0x2d,0x2d,0x3e), iVar3 < 0)) {
            return iVar10;
          }
          xmlParseComment(param_1);
          goto LAB_0003e4bc;
        }
        if (iVar3 < 4) {
          return iVar10;
        }
      }
    }
    uVar9 = 5;
LAB_0003e274:
    FUN_0003282c(param_1,uVar9,0);
LAB_0003e3b8:
    param_1[0x2b] = -1;
    if (*param_1 == 0) {
      return iVar10;
    }
    pcVar19 = *(code **)(*param_1 + 0x34);
    if (pcVar19 == (code *)0x0) {
      return iVar10;
    }
    (*pcVar19)(param_1[1]);
    return iVar10;
  case 0xf:
    puVar6 = (undefined4 *)__xmlGenericError();
    pcVar19 = (code *)*puVar6;
    puVar6 = (undefined4 *)__xmlGenericErrorContext();
    pcVar8 = "PP: internal error, state == IGNORE";
LAB_0003ed94:
    (*pcVar19)(*puVar6,pcVar8);
LAB_0003eabe:
    iVar3 = 3;
    goto LAB_0003e328;
  case 0x10:
    puVar6 = (undefined4 *)__xmlGenericError();
    pcVar19 = (code *)*puVar6;
    puVar6 = (undefined4 *)__xmlGenericErrorContext();
    pcVar8 = "PP: internal error, state == PUBLIC_LITERAL\n";
LAB_0003edd8:
    (*pcVar19)(*puVar6,pcVar8);
LAB_0003e650:
    iVar3 = 6;
    goto LAB_0003e328;
  case -1:
    goto switchD_0003e1ae_caseD_ffffffff;
  default:
    goto switchD_0003e1ae_default;
  }
  (*pcVar19)(*puVar6,pcVar8);
LAB_0003e536:
  iVar3 = 7;
LAB_0003e328:
  param_1[0x2b] = iVar3;
  goto switchD_0003e1ae_default;
}
