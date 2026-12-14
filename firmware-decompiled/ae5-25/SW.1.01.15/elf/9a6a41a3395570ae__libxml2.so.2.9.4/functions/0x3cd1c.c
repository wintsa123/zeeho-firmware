// 功能：实现 xmlParseExternalID：解析输入并执行相应处理流程；调用 FUN_00037b98、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00036bac，使用字符串 "Space required after \'SYSTEM\' "，并访问全局量 LAB_0003cdee，根据条件分支处理。
// 名称：xmlParseExternalID
// 地址：0x3cd1c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseExternalID(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  int extraout_r2_00;
  char cVar3;
  char *pcVar4;
  uint uVar5;

  iVar1 = *(int *)(param_1 + 0x24);
  if (((*(int *)(param_1 + 0x124) == 0) && (500 < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)))
     && (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 500)) {
    FUN_00037b98();
    iVar1 = *(int *)(param_1 + 0x24);
  }
  *param_2 = 0;
  pcVar4 = *(char **)(iVar1 + 0x10);
  if (*pcVar4 == 'S') {
    if (((pcVar4[1] != 'Y') || (pcVar4[2] != 'S')) ||
       ((pcVar4[3] != 'T' || ((pcVar4[4] != 'E' || (pcVar4[5] != 'M')))))) goto LAB_0003cdee;
    iVar2 = *(int *)(iVar1 + 0x20);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 6;
    iVar2 = iVar2 + 6;
    *(char **)(iVar1 + 0x10) = pcVar4 + 6;
    *(int *)(iVar1 + 0x20) = iVar2;
    cVar3 = pcVar4[6];
    if (cVar3 == '%') {
      xmlParserHandlePEReference(param_1);
      iVar1 = *(int *)(param_1 + 0x24);
      cVar3 = **(char **)(iVar1 + 0x10);
      iVar2 = extraout_r2_00;
    }
    if (cVar3 == '\0') {
      iVar1 = xmlParserInputGrow(iVar1,0xfa,iVar2,0,param_4);
      if (iVar1 < 1) {
        xmlPopInput(param_1);
      }
      cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
    }
    if ((0x17 < (byte)(cVar3 - 9)) || (-1 < (int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f)))
    {
      FUN_00036bac(param_1,0x41,"Space required after \'SYSTEM\'\n");
    }
LAB_0003cdcc:
    xmlSkipBlankChars(param_1);
    iVar1 = xmlParseSystemLiteral(param_1);
    if (iVar1 == 0) {
      FUN_00035ac8(param_1,0x46,0);
    }
  }
  else {
    if (((((*pcVar4 == 'P') && (pcVar4[1] == 'U')) && (pcVar4[2] == 'B')) &&
        ((pcVar4[3] == 'L' && (pcVar4[4] == 'I')))) && (pcVar4[5] == 'C')) {
      iVar2 = *(int *)(iVar1 + 0x20);
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 6;
      iVar2 = iVar2 + 6;
      *(char **)(iVar1 + 0x10) = pcVar4 + 6;
      *(int *)(iVar1 + 0x20) = iVar2;
      cVar3 = pcVar4[6];
      if (cVar3 == '%') {
        xmlParserHandlePEReference(param_1);
        iVar1 = *(int *)(param_1 + 0x24);
        cVar3 = **(char **)(iVar1 + 0x10);
        iVar2 = extraout_r2;
      }
      if (cVar3 == '\0') {
        iVar1 = xmlParserInputGrow(iVar1,0xfa,iVar2,0,param_4);
        if (iVar1 < 1) {
          xmlPopInput(param_1);
        }
        cVar3 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
      }
      if ((0x17 < (byte)(cVar3 - 9)) || (-1 < (int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f))
         ) {
        FUN_00036bac(param_1,0x41,"Space required after \'PUBLIC\'\n");
      }
      xmlSkipBlankChars(param_1);
      iVar1 = xmlParsePubidLiteral(param_1);
      *param_2 = iVar1;
      if (iVar1 == 0) {
        FUN_00035ac8(param_1,0x47,0);
      }
      if (param_3 != 0) {
        uVar5 = (uint)(byte)(**(char **)(*(int *)(param_1 + 0x24) + 0x10) - 9);
        if ((0x17 < uVar5) || (-1 < (int)((0x800013U >> uVar5) << 0x1f))) {
          FUN_00036bac(param_1,0x41,"Space required after the Public Identifier\n");
        }
        goto LAB_0003cdcc;
      }
      if (*(int *)(param_1 + 0x124) == 0) {
        pcVar4 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pcVar4 < 0xfa) {
          FUN_00037af0(param_1);
          goto LAB_0003cede;
        }
      }
      else {
LAB_0003cede:
        pcVar4 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
      }
      uVar5 = (uint)(byte)(*pcVar4 - 9);
      if (uVar5 < 0x18) {
        do {
          if (-1 < (int)((0x800013U >> uVar5) << 0x1f)) goto LAB_0003cdee;
          pcVar4 = pcVar4 + 1;
          cVar3 = *pcVar4;
          uVar5 = (uint)(byte)(cVar3 - 9);
        } while (uVar5 < 0x18);
        if (cVar3 == '\'' || cVar3 == '\"') goto LAB_0003cdcc;
      }
    }
LAB_0003cdee:
    iVar1 = 0;
  }
  return iVar1;
}
