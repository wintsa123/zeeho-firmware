// 功能：实现 xmlParseDefaultDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00033ec8、xmlSkipBlankChars，使用字符串 "Space required after \'#FIXED\' "，并访问全局量 LAB_00039684，根据条件分支处理。
// 名称：xmlParseDefaultDecl
// 地址：0x3950c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParseDefaultDecl(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;

  iVar2 = *(int *)(param_1 + 0x24);
  *param_2 = 0;
  pcVar3 = *(char **)(iVar2 + 0x10);
  if (*pcVar3 == '#') {
    cVar1 = pcVar3[1];
    if (cVar1 == 'R') {
      if ((((((pcVar3[2] == 'E') && (pcVar3[3] == 'Q')) && (pcVar3[4] == 'U')) &&
           ((pcVar3[5] == 'I' && (pcVar3[6] == 'R')))) && (pcVar3[7] == 'E')) && (pcVar3[8] == 'D'))
      {
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 9;
        *(char **)(iVar2 + 0x10) = pcVar3 + 9;
        *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 9;
        if (pcVar3[9] == '%') {
          xmlParserHandlePEReference();
        }
        if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
           (iVar2 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar2 < 1)) {
          xmlPopInput(param_1);
        }
        return 2;
      }
    }
    else if (cVar1 == 'I') {
      if ((((pcVar3[2] == 'M') && (pcVar3[3] == 'P')) && (pcVar3[4] == 'L')) &&
         (((pcVar3[5] == 'I' && (pcVar3[6] == 'E')) && (pcVar3[7] == 'D')))) {
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 8;
        *(char **)(iVar2 + 0x10) = pcVar3 + 8;
        *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 8;
        if (pcVar3[8] == '%') {
          xmlParserHandlePEReference();
        }
        if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
           (iVar2 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar2 < 1)) {
          xmlPopInput(param_1);
        }
        return 3;
      }
    }
    else if ((((cVar1 == 'F') && (pcVar3[2] == 'I')) && (pcVar3[3] == 'X')) &&
            ((pcVar3[4] == 'E' && (pcVar3[5] == 'D')))) {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 6;
      *(char **)(iVar2 + 0x10) = pcVar3 + 6;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 6;
      if (pcVar3[6] == '%') {
        xmlParserHandlePEReference();
      }
      if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
         (iVar2 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar2 < 1)) {
        xmlPopInput(param_1);
      }
      uVar4 = (uint)(byte)(**(char **)(*(int *)(param_1 + 0x24) + 0x10) - 9);
      if ((0x17 < uVar4) || (-1 < (int)((0x800013U >> uVar4) << 0x1f))) {
        FUN_00033ec8(param_1,0x41,"Space required after \'#FIXED\'\n");
      }
      uVar5 = 4;
      xmlSkipBlankChars(param_1);
      goto LAB_00039684;
    }
  }
  uVar5 = 1;
LAB_00039684:
  iVar2 = xmlParseAttValue(param_1);
  *(undefined4 *)(param_1 + 0xac) = 3;
  if (iVar2 == 0) {
    FUN_00033ec8(param_1,*(undefined4 *)(param_1 + 0x54),
                 "Attribute default value declaration error\n");
  }
  else {
    *param_2 = iVar2;
  }
  return uVar5;
}
