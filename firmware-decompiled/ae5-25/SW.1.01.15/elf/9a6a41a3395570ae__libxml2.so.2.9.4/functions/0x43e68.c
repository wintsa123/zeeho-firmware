// 功能：实现 xmlParseDocument：解析输入并执行相应处理流程；调用 FUN_00037488、FUN_00037af0、FUN_00036510、__xmlDefaultSAXLocator、xmlDetectCharEncoding，使用字符串 "1.0"，并访问全局量 DAT_000f6ec8，根据条件分支处理。
// 名称：xmlParseDocument
// 地址：0x43e68
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParseDocument(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  code *pcVar7;
  char local_14;
  char local_13;
  char local_12;
  char local_11;

  if (DAT_000f6ec8 == 0) {
    FUN_00037488();
  }
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar5 = param_1[9];
  if (iVar5 == 0) {
    return 0xffffffff;
  }
  if ((param_1[0x49] == 0) && (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0x10) < 0xfa)) {
    FUN_00037af0(param_1);
  }
  FUN_00036510(param_1);
  if ((*param_1 != 0) && (pcVar7 = *(code **)(*param_1 + 0x2c), pcVar7 != (code *)0x0)) {
    iVar5 = param_1[1];
    uVar1 = __xmlDefaultSAXLocator();
    (*pcVar7)(iVar5,uVar1);
  }
  if (param_1[0x2b] == -1) {
    return 0xffffffff;
  }
  iVar5 = param_1[9];
  if (param_1[6] == 0) {
    pcVar6 = *(char **)(iVar5 + 0x10);
    if (3 < *(int *)(iVar5 + 0x14) - (int)pcVar6) {
      local_14 = *pcVar6;
      local_13 = pcVar6[1];
      local_12 = pcVar6[2];
      local_11 = pcVar6[3];
      iVar5 = xmlDetectCharEncoding(&local_14);
      if (iVar5 != 0) {
        xmlSwitchEncoding(param_1,iVar5);
      }
      iVar5 = param_1[9];
      goto LAB_00043ec0;
    }
  }
  else {
LAB_00043ec0:
    pcVar6 = *(char **)(iVar5 + 0x10);
  }
  cVar3 = *pcVar6;
  if (cVar3 == '\0') {
    FUN_00035ac8(param_1,4);
    return 0xffffffff;
  }
  if ((*(int *)(iVar5 + 0x14) - (int)pcVar6 < 0x23) && (param_1[0x49] == 0)) {
    FUN_00037af0(param_1);
    pcVar6 = *(char **)(param_1[9] + 0x10);
    cVar3 = *pcVar6;
  }
  if ((((cVar3 == '<') && (pcVar6[1] == '?')) && (pcVar6[2] == 'x')) &&
     (((pcVar6[3] == 'm' && (pcVar6[4] == 'l')) &&
      (((byte)(pcVar6[5] - 9) < 0x18 &&
       ((int)((0x800013U >> (uint)(byte)(pcVar6[5] - 9)) << 0x1f) < 0)))))) {
    xmlParseXMLDecl(param_1);
    if (param_1[0x15] == 0x20) {
      return 0xffffffff;
    }
    if (param_1[0x2b] == -1) {
      return 0xffffffff;
    }
    param_1[7] = *(int *)(param_1[9] + 0x34);
    xmlSkipBlankChars(param_1);
  }
  else {
    iVar5 = xmlCharStrdup("1.0");
    param_1[5] = iVar5;
  }
  if (((*param_1 != 0) && (pcVar7 = *(code **)(*param_1 + 0x30), pcVar7 != (code *)0x0)) &&
     (param_1[0x35] == 0)) {
    (*pcVar7)(param_1[1]);
  }
  if (param_1[0x2b] == -1) {
    return 0xffffffff;
  }
  if (((param_1[2] != 0) && ((int *)param_1[9] != (int *)0x0)) &&
     (iVar5 = *(int *)param_1[9], iVar5 != 0)) {
    iVar5 = *(int *)(iVar5 + 0x18);
    if (-1 < iVar5) {
      *(int *)(param_1[2] + 0x24) = iVar5;
    }
  }
  if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
    FUN_00037af0(param_1);
    xmlParseMisc(param_1);
    iVar5 = param_1[9];
    if (param_1[0x49] != 0) goto LAB_00043f3c;
LAB_00043fd8:
    pcVar6 = *(char **)(iVar5 + 0x10);
    if (*(int *)(iVar5 + 0x14) - (int)pcVar6 < 0xfa) {
      FUN_00037af0(param_1);
      iVar5 = param_1[9];
      pcVar6 = *(char **)(iVar5 + 0x10);
    }
    if (*pcVar6 == '<') goto LAB_00044018;
    if ((param_1[0x49] != 0) || (0xf9 < *(int *)(iVar5 + 0x14) - (int)pcVar6)) goto LAB_00043f44;
LAB_000440fc:
    FUN_00037af0(param_1);
LAB_00044102:
    pcVar6 = *(char **)(param_1[9] + 0x10);
LAB_00044106:
    if (*pcVar6 == '<') goto LAB_00044028;
LAB_00043f44:
    FUN_00036bac(param_1,4,"Start tag expected, \'<\' not found\n");
  }
  else {
    xmlParseMisc(param_1);
    iVar5 = param_1[9];
    if (param_1[0x49] == 0) goto LAB_00043fd8;
LAB_00043f3c:
    pcVar6 = *(char **)(iVar5 + 0x10);
    if (*pcVar6 != '<') goto LAB_00043f44;
LAB_00044018:
    if (((((pcVar6[1] == '!') && (pcVar6[2] == 'D')) && (pcVar6[3] == 'O')) &&
        ((pcVar6[4] == 'C' && (pcVar6[5] == 'T')))) &&
       ((pcVar6[6] == 'Y' && ((pcVar6[7] == 'P' && (pcVar6[8] == 'E')))))) {
      param_1[0x36] = 1;
      xmlParseDocTypeDecl(param_1);
      if (**(char **)(param_1[9] + 0x10) == '[') {
        param_1[0x2b] = 3;
        FUN_00041c70(param_1);
        if (param_1[0x2b] == -1) {
          return 0xffffffff;
        }
      }
      param_1[0x36] = 2;
      if (((*param_1 != 0) && (pcVar7 = *(code **)(*param_1 + 0x68), pcVar7 != (code *)0x0)) &&
         (param_1[0x35] == 0)) {
        (*pcVar7)(param_1[1],param_1[0x37],param_1[0x39],param_1[0x38]);
      }
      if (param_1[0x2b] == -1) {
        return 0xffffffff;
      }
      param_1[0x36] = 0;
      FUN_00037370(param_1);
      param_1[0x2b] = 4;
      xmlParseMisc(param_1);
      if (param_1[0x49] != 0) goto LAB_00044102;
      pcVar6 = *(char **)(param_1[9] + 0x10);
      if (*(int *)(param_1[9] + 0x14) - (int)pcVar6 < 0xfa) goto LAB_000440fc;
      goto LAB_00044106;
    }
    if ((param_1[0x49] == 0) && (*(int *)(iVar5 + 0x14) - (int)pcVar6 < 0xfa)) goto LAB_000440fc;
LAB_00044028:
    param_1[0x2b] = 7;
    xmlParseElement(param_1);
    param_1[0x2b] = 0xe;
    xmlParseMisc(param_1);
    if (**(char **)(param_1[9] + 0x10) != '\0') {
      FUN_00035ac8(param_1,5,0);
    }
    param_1[0x2b] = -1;
  }
  if ((*param_1 != 0) && (pcVar7 = *(code **)(*param_1 + 0x34), pcVar7 != (code *)0x0)) {
    (*pcVar7)(param_1[1]);
  }
  if (param_1[2] != 0) {
    iVar5 = xmlStrEqual(*(undefined4 *)(param_1[2] + 0x38),"SAX compatibility mode document");
    if (iVar5 == 0) {
      if (param_1[3] != 0) {
        iVar5 = param_1[2];
        if (iVar5 == 0) {
          return 0;
        }
        iVar2 = param_1[0x19];
        uVar4 = *(uint *)(iVar5 + 0x5c);
        *(uint *)(iVar5 + 0x5c) = uVar4 | 1;
        if (iVar2 != 0) {
          *(uint *)(iVar5 + 0x5c) = uVar4 | 9;
        }
        if (param_1[0x59] != 0) {
          *(uint *)(iVar5 + 0x5c) = *(uint *)(iVar5 + 0x5c) | 2;
        }
        if (param_1[0x5a] << 0xe < 0) {
          *(uint *)(iVar5 + 0x5c) = *(uint *)(iVar5 + 0x5c) | 4;
          return 0;
        }
        return 0;
      }
      goto LAB_0004400c;
    }
    xmlFreeDoc(param_1[2]);
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    return 0;
  }
LAB_0004400c:
  param_1[0x19] = 0;
  return 0xffffffff;
}
