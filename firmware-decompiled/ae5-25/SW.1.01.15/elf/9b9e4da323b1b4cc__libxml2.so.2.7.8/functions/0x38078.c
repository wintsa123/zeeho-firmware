// 功能：实现 xmlParseExternalID：解析输入并执行相应处理流程；调用 FUN_0003446a、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00033ec8，使用字符串 "Space required after \'SYSTEM\' "，并访问全局量 LAB_00038130，根据条件分支处理。
// 名称：xmlParseExternalID
// 地址：0x38078
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseExternalID(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int extraout_r2_00;
  char *pcVar4;
  uint uVar5;

  if (*(int *)(param_1 + 0x124) == 0) {
    iVar2 = *(int *)(param_1 + 0x24);
    if ((500 < *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc)) &&
       (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 500)) {
      FUN_0003446a();
    }
  }
  iVar2 = *(int *)(param_1 + 0x24);
  *param_2 = 0;
  pcVar4 = *(char **)(iVar2 + 0x10);
  if (*pcVar4 == 'S') {
    if (pcVar4[1] != 'Y') {
      return 0;
    }
    if (pcVar4[2] != 'S') {
      return 0;
    }
    if (pcVar4[3] != 'T') {
      return 0;
    }
    if (pcVar4[4] != 'E') {
      return 0;
    }
    if (pcVar4[5] != 'M') {
      return 0;
    }
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 6;
    *(char **)(iVar2 + 0x10) = pcVar4 + 6;
    iVar3 = *(int *)(iVar2 + 0x20) + 6;
    *(int *)(iVar2 + 0x20) = iVar3;
    if (pcVar4[6] == '%') {
      xmlParserHandlePEReference(param_1);
      iVar3 = extraout_r2;
    }
    if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
       (iVar2 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa,iVar3,0,param_4), iVar2 < 1)) {
      xmlPopInput(param_1);
    }
    uVar5 = (uint)(byte)(**(char **)(*(int *)(param_1 + 0x24) + 0x10) - 9);
    if ((uVar5 < 0x18) && ((int)((0x800013U >> uVar5) << 0x1f) < 0)) goto LAB_00038130;
    pcVar4 = "Space required after \'SYSTEM\'\n";
  }
  else {
    if (((((*pcVar4 != 'P') || (pcVar4[1] != 'U')) || (pcVar4[2] != 'B')) ||
        ((pcVar4[3] != 'L' || (pcVar4[4] != 'I')))) || (pcVar4[5] != 'C')) {
      return 0;
    }
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 6;
    *(char **)(iVar2 + 0x10) = pcVar4 + 6;
    iVar3 = *(int *)(iVar2 + 0x20) + 6;
    *(int *)(iVar2 + 0x20) = iVar3;
    if (pcVar4[6] == '%') {
      xmlParserHandlePEReference(param_1);
      iVar3 = extraout_r2_00;
    }
    if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
       (iVar2 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa,iVar3,0,param_4), iVar2 < 1)) {
      xmlPopInput(param_1);
    }
    uVar5 = (uint)(byte)(**(char **)(*(int *)(param_1 + 0x24) + 0x10) - 9);
    if ((0x17 < uVar5) || (-1 < (int)((0x800013U >> uVar5) << 0x1f))) {
      FUN_00033ec8(param_1,0x41,"Space required after \'PUBLIC\'\n");
    }
    xmlSkipBlankChars(param_1);
    iVar2 = xmlParsePubidLiteral(param_1);
    *param_2 = iVar2;
    if (iVar2 == 0) {
      FUN_0003282c(param_1,0x47,0);
    }
    pcVar4 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
    if (param_3 == 0) {
      if ((*(int *)(param_1 + 0x124) == 0) &&
         (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pcVar4 < 0xfa)) {
        FUN_00034440(param_1);
      }
      pcVar4 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
      uVar5 = (uint)(byte)(*pcVar4 - 9);
      if (0x17 < uVar5) {
        return 0;
      }
      if (-1 < (int)((0x800013U >> uVar5) << 0x1f)) {
        return 0;
      }
      pcVar4 = pcVar4 + -1;
      while( true ) {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        if (0x17 < (byte)(cVar1 - 9)) break;
        if (-1 < (int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f)) {
          return 0;
        }
      }
      if ((cVar1 != '\'') && (cVar1 != '\"')) {
        return 0;
      }
      goto LAB_00038130;
    }
    uVar5 = (uint)(byte)(*pcVar4 - 9);
    if ((uVar5 < 0x18) && ((int)((0x800013U >> uVar5) << 0x1f) < 0)) goto LAB_00038130;
    pcVar4 = "Space required after the Public Identifier\n";
  }
  FUN_00033ec8(param_1,0x41,pcVar4);
LAB_00038130:
  xmlSkipBlankChars(param_1);
  iVar2 = xmlParseSystemLiteral(param_1);
  if (iVar2 == 0) {
    FUN_0003282c(param_1,0x46,0);
    return 0;
  }
  return iVar2;
}
