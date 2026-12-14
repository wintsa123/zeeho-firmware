// 功能：实现 xmlParsePI：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00037b98、xmlParsePITarget，使用字符串 "ParsePI: PI %s space expected "，并访问全局量 LAB_0003da86，根据条件分支处理。
// 名称：xmlParsePI
// 地址：0x3d854
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void xmlParsePI(int *param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  char *pcVar8;
  uint uVar9;
  code *pcVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  int local_2c [2];

  iVar14 = param_1[9];
  pcVar8 = *(char **)(iVar14 + 0x10);
  if (*pcVar8 != '<') {
    return;
  }
  if (pcVar8[1] != '?') {
    return;
  }
  iVar4 = *(int *)(iVar14 + 0x20);
  param_1[0x32] = param_1[0x32] + 2;
  uVar3 = param_1[0x2b];
  param_1[0x2b] = 2;
  *(int *)(iVar14 + 0x20) = iVar4 + 2;
  *(char **)(iVar14 + 0x10) = pcVar8 + 2;
  cVar7 = pcVar8[2];
  if (cVar7 == '%') {
    xmlParserHandlePEReference(param_1);
    iVar4 = param_1[9];
    cVar7 = **(char **)(iVar4 + 0x10);
  }
  else {
    iVar4 = iVar14;
  }
  if ((cVar7 == '\0') && (iVar4 = xmlParserInputGrow(iVar4,0xfa), iVar4 < 1)) {
    xmlPopInput(param_1);
  }
  if (param_1[0x49] == 0) {
    iVar4 = param_1[9];
    if ((500 < *(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc)) &&
       (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) < 500)) {
      FUN_00037b98(param_1);
    }
  }
  iVar4 = xmlParsePITarget(param_1);
  if (iVar4 == 0) {
    FUN_00035ac8(param_1,0x2e,0);
  }
  else {
    iVar1 = param_1[9];
    pcVar8 = *(char **)(iVar1 + 0x10);
    if ((*pcVar8 != '?') || (pcVar8[1] != '>')) {
      pcVar8 = (char *)(*xmlMallocAtomic)(100);
      if (pcVar8 == (char *)0x0) {
        xmlErrMemory(param_1,0);
        param_1[0x2b] = uVar3;
        return;
      }
      uVar9 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
      if ((0x17 < uVar9) || (-1 < (int)((0x800013U >> uVar9) << 0x1f))) {
        FUN_00036b28(param_1,0x41,"ParsePI: PI %s space expected\n",iVar4);
      }
      xmlSkipBlankChars(param_1);
      iVar1 = xmlCurrentChar(param_1,local_2c);
      uVar9 = 0;
      uVar15 = 100;
      iVar13 = 0;
joined_r0x0003d94c:
      pcVar2 = pcVar8;
      if (iVar1 < 0x100) {
        bVar16 = iVar1 - 9U < 2;
        bVar17 = bVar16 || (iVar1 == 0xd || 0x1f < iVar1);
        if (!bVar16 && (iVar1 != 0xd && 0x1f >= iVar1)) goto LAB_0003da86;
        if ((iVar1 != 0x3f) || (*(char *)(*(int *)(param_1[9] + 0x10) + 1) != '>'))
        goto LAB_0003d984;
        if ((10000000 < uVar9) && (-1 < param_1[0x5a] << 0xc)) {
LAB_0003daa4:
          FUN_00036b28(param_1,0x2f,"PI %s too big found",iVar4);
          pcVar8 = pcVar2;
          goto LAB_0003daac;
        }
        pcVar8[uVar9] = '\0';
        iVar1 = param_1[9];
        if (iVar14 != iVar1) {
          FUN_00036bac(param_1,0x41,"PI declaration doesn\'t start and stop in the same entity\n");
          iVar1 = param_1[9];
        }
        iVar14 = *(int *)(iVar1 + 0x10);
        iVar13 = *(int *)(iVar1 + 0x20);
        param_1[0x32] = param_1[0x32] + 2;
        *(int *)(iVar1 + 0x10) = iVar14 + 2;
        *(int *)(iVar1 + 0x20) = iVar13 + 2;
        cVar7 = *(char *)(iVar14 + 2);
        if (cVar7 == '%') {
          xmlParserHandlePEReference(param_1);
          iVar1 = param_1[9];
          cVar7 = **(char **)(iVar1 + 0x10);
        }
        if ((cVar7 == '\0') && (iVar14 = xmlParserInputGrow(iVar1,0xfa), iVar14 < 1)) {
          xmlPopInput(param_1);
        }
        if (((1 < uVar3) || (iVar14 = xmlStrEqual(iVar4,"oasis-xml-catalog"), iVar14 == 0)) ||
           (iVar14 = xmlCatalogGetDefaults(), 1 < iVar14 - 2U)) goto LAB_0003dc40;
        uVar9 = (uint)(byte)(*pcVar8 - 9);
        if (0x17 < uVar9) goto LAB_0003dcda;
        goto joined_r0x0003dcc8;
      }
      uVar6 = iVar1 - 0xe000;
      bVar17 = 0x1ffc < uVar6;
      bVar16 = uVar6 == 0x1ffd;
      if (0x1ffd < uVar6) {
        bVar17 = 0xd6fe < iVar1 - 0x100U;
        bVar16 = iVar1 - 0x100U == 0xd6ff;
      }
      if ((bVar17 && !bVar16) && (bVar17 = false, 0xfffff < iVar1 - 0x10000U)) {
LAB_0003da86:
        if (uVar9 < 0x989681) {
          pcVar8[uVar9] = bVar17;
        }
        else {
          if (-1 < param_1[0x5a] << 0xc) goto LAB_0003daa4;
          pcVar8[uVar9] = '\0';
        }
        FUN_00036b28(param_1,0x2f,"ParsePI: PI %s never end ...\n",iVar4);
        goto LAB_0003dbc2;
      }
LAB_0003d984:
      if (uVar15 <= uVar9 + 5) {
        uVar15 = uVar15 << 1;
        pcVar2 = (char *)(*xmlRealloc)(pcVar8,uVar15);
        if (pcVar2 == (char *)0x0) goto LAB_0003dbca;
      }
      iVar13 = iVar13 + 1;
      if (0x32 < iVar13) {
        if ((param_1[0x49] == 0) &&
           (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
          FUN_00037af0(param_1);
        }
        if (param_1[0x2b] == -1) {
          (*xmlFree)(pcVar2);
          return;
        }
        if ((10000000 < uVar9) && (-1 < param_1[0x5a] << 0xc)) goto LAB_0003daa4;
        iVar13 = 0;
      }
      if (local_2c[0] == 1) {
        pcVar2[uVar9] = (char)iVar1;
        uVar9 = uVar9 + 1;
      }
      else {
        iVar1 = xmlCopyCharMultiByte(pcVar2 + uVar9,iVar1);
        uVar9 = uVar9 + iVar1;
      }
      iVar1 = param_1[9];
      pcVar8 = *(char **)(iVar1 + 0x10);
      if (*pcVar8 == '\n') {
        *(undefined4 *)(iVar1 + 0x20) = 1;
        *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
      }
      else {
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
      }
      *(char **)(iVar1 + 0x10) = pcVar8 + local_2c[0];
      if (pcVar8[local_2c[0]] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      iVar1 = xmlCurrentChar(param_1,local_2c);
      pcVar8 = pcVar2;
      if (iVar1 == 0) {
        if (param_1[0x49] == 0) {
          iVar5 = param_1[9];
          iVar1 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0x10);
          if (500 < *(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc)) {
            if ((499 < iVar1) || (FUN_00037b98(param_1), param_1[0x49] != 0)) goto LAB_0003da4c;
            iVar1 = *(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10);
          }
          if (iVar1 < 0xfa) {
            FUN_00037af0(param_1);
          }
        }
LAB_0003da4c:
        iVar1 = xmlCurrentChar(param_1,local_2c);
      }
      goto joined_r0x0003d94c;
    }
    if (iVar14 != iVar1) {
      FUN_00036bac(param_1,0x5a,"PI declaration doesn\'t start and stop in the same entity\n");
      iVar1 = param_1[9];
      pcVar8 = *(char **)(iVar1 + 0x10);
    }
    iVar14 = *(int *)(iVar1 + 0x20);
    param_1[0x32] = param_1[0x32] + 2;
    *(char **)(iVar1 + 0x10) = pcVar8 + 2;
    *(int *)(iVar1 + 0x20) = iVar14 + 2;
    cVar7 = pcVar8[2];
    if (cVar7 == '%') {
      xmlParserHandlePEReference(param_1);
      iVar1 = param_1[9];
      cVar7 = **(char **)(iVar1 + 0x10);
    }
    if ((cVar7 == '\0') && (iVar14 = xmlParserInputGrow(iVar1,0xfa), iVar14 < 1)) {
      xmlPopInput(param_1);
    }
    if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
       (pcVar10 = *(code **)(*param_1 + 0x4c), pcVar10 != (code *)0x0)) {
      (*pcVar10)(param_1[1],iVar4);
    }
  }
  goto LAB_0003db86;
LAB_0003dbca:
  xmlErrMemory(param_1,0);
LAB_0003daac:
  (*xmlFree)(pcVar8);
  goto LAB_0003dab8;
  while( true ) {
    pcVar2 = pcVar2 + 1;
    uVar9 = (uint)(byte)(*pcVar2 - 9);
    if (0x17 < uVar9) break;
joined_r0x0003dcc8:
    if (-1 < (int)((0x800013U >> uVar9) << 0x1f)) break;
  }
LAB_0003dcda:
  iVar14 = xmlStrncmp(pcVar2,"catalog",7);
  if (iVar14 == 0) {
    pcVar11 = pcVar2 + 7;
    cVar7 = pcVar2[7];
    while ((byte)(cVar7 - 9) < 0x18) {
      if (-1 < (int)((0x800013U >> (uint)(byte)(cVar7 - 9)) << 0x1f)) goto LAB_0003dc40;
      pcVar11 = pcVar11 + 1;
      cVar7 = *pcVar11;
    }
    if (cVar7 == '=') {
      pcVar2 = pcVar11 + 1;
      cVar7 = pcVar11[1];
      while ((byte)(cVar7 - 9) < 0x18) {
        if (-1 < (int)((0x800013U >> (uint)(byte)(cVar7 - 9)) << 0x1f)) goto LAB_0003dd96;
        pcVar2 = pcVar2 + 1;
        cVar7 = *pcVar2;
      }
      if ((cVar7 != '\'') && (cVar7 != '\"')) goto LAB_0003dd96;
      pcVar2 = pcVar2 + 1;
      pcVar11 = pcVar2;
      do {
        pcVar12 = pcVar11;
        if (*pcVar12 == '\0') goto LAB_0003dd96;
        pcVar11 = pcVar12 + 1;
      } while (*pcVar12 != cVar7);
      iVar14 = xmlStrndup(pcVar2,(int)pcVar12 - (int)pcVar2);
      do {
        pcVar12 = pcVar12 + 1;
        uVar9 = (uint)(byte)(*pcVar12 - 9);
        if (0x17 < uVar9) {
          if (*pcVar12 == '\0') {
            if (iVar14 != 0) {
              iVar1 = xmlCatalogAddLocal(param_1[0x47],iVar14);
              param_1[0x47] = iVar1;
              (*xmlFree)(iVar14);
            }
            goto LAB_0003dc40;
          }
          break;
        }
      } while ((int)((0x800013U >> uVar9) << 0x1f) < 0);
      FUN_00037560(param_1,0x5d,"Catalog PI syntax error: %s\n",pcVar8,0);
      if (iVar14 != 0) {
        (*xmlFree)(iVar14);
      }
    }
  }
  else {
LAB_0003dd96:
    FUN_00037560(param_1,0x5d,"Catalog PI syntax error: %s\n",pcVar8,0);
  }
LAB_0003dc40:
  if (((*param_1 != 0) && (param_1[0x35] == 0)) &&
     (pcVar10 = *(code **)(*param_1 + 0x4c), pcVar10 != (code *)0x0)) {
    (*pcVar10)(param_1[1],iVar4,pcVar8);
  }
LAB_0003dbc2:
  (*xmlFree)(pcVar8);
LAB_0003db86:
  if (param_1[0x2b] != -1) {
LAB_0003dab8:
    param_1[0x2b] = uVar3;
  }
  return;
}
