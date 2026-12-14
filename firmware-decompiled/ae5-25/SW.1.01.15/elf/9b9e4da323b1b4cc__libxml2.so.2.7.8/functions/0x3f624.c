// 功能：实现 xmlParseDocument：解析输入并执行相应处理流程；调用 xmlInitParser、FUN_00034440、FUN_000334c4、__xmlDefaultSAXLocator、xmlDetectCharEncoding，使用字符串 "1.0"，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseDocument
// 地址：0x3f624
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParseDocument(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  code *pcVar6;
  undefined4 local_14;

  local_14 = param_2;
  xmlInitParser();
  if ((param_1 != (int *)0x0) && (iVar2 = param_1[9], iVar2 != 0)) {
    if ((param_1[0x49] == 0) && (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 0xfa)) {
      FUN_00034440(param_1);
    }
    FUN_000334c4(param_1);
    if ((*param_1 != 0) && (pcVar6 = *(code **)(*param_1 + 0x2c), pcVar6 != (code *)0x0)) {
      iVar2 = param_1[1];
      uVar1 = __xmlDefaultSAXLocator();
      (*pcVar6)(iVar2,uVar1);
    }
    if ((param_1[6] == 0) &&
       (puVar4 = *(undefined4 **)(param_1[9] + 0x10), 3 < *(int *)(param_1[9] + 0x14) - (int)puVar4)
       ) {
      local_14 = *puVar4;
      iVar2 = xmlDetectCharEncoding(&local_14);
      if (iVar2 != 0) {
        xmlSwitchEncoding(param_1,iVar2);
      }
    }
    if (**(char **)(param_1[9] + 0x10) == '\0') {
      FUN_0003282c(param_1,4);
    }
    if ((*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0x23) && (param_1[0x49] == 0))
    {
      FUN_00034440(param_1);
    }
    pcVar5 = *(char **)(param_1[9] + 0x10);
    if ((((((*pcVar5 == '<') && (pcVar5[1] == '?')) && (pcVar5[2] == 'x')) &&
         ((pcVar5[3] == 'm' && (pcVar5[4] == 'l')))) && ((byte)(pcVar5[5] - 9) < 0x18)) &&
       ((int)((0x800013U >> (uint)(byte)(pcVar5[5] - 9)) << 0x1f) < 0)) {
      xmlParseXMLDecl(param_1);
      if (param_1[0x15] == 0x20) {
        return 0xffffffff;
      }
      param_1[7] = *(int *)(param_1[9] + 0x34);
      xmlSkipBlankChars(param_1);
    }
    else {
      iVar2 = xmlCharStrdup("1.0");
      param_1[5] = iVar2;
    }
    if (((*param_1 != 0) && (pcVar6 = *(code **)(*param_1 + 0x30), pcVar6 != (code *)0x0)) &&
       (param_1[0x35] == 0)) {
      (*pcVar6)(param_1[1]);
    }
    if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa))
    {
      FUN_00034440(param_1);
    }
    xmlParseMisc(param_1);
    if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa))
    {
      FUN_00034440(param_1);
    }
    pcVar5 = *(char **)(param_1[9] + 0x10);
    if (((((*pcVar5 == '<') && (pcVar5[1] == '!')) && (pcVar5[2] == 'D')) &&
        (((pcVar5[3] == 'O' && (pcVar5[4] == 'C')) &&
         ((pcVar5[5] == 'T' && ((pcVar5[6] == 'Y' && (pcVar5[7] == 'P')))))))) && (pcVar5[8] == 'E')
       ) {
      param_1[0x36] = 1;
      xmlParseDocTypeDecl(param_1);
      if (**(char **)(param_1[9] + 0x10) == '[') {
        param_1[0x2b] = 3;
        FUN_0003c0e0(param_1);
      }
      param_1[0x36] = 2;
      if (((*param_1 != 0) && (pcVar6 = *(code **)(*param_1 + 0x68), pcVar6 != (code *)0x0)) &&
         (param_1[0x35] == 0)) {
        (*pcVar6)(param_1[1],param_1[0x37],param_1[0x39],param_1[0x38]);
      }
      param_1[0x36] = 0;
      FUN_00033da0(param_1);
      param_1[0x2b] = 4;
      xmlParseMisc(param_1);
    }
    if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa))
    {
      FUN_00034440(param_1);
    }
    if (**(char **)(param_1[9] + 0x10) == '<') {
      param_1[0x2b] = 7;
      xmlParseElement(param_1);
      param_1[0x2b] = 0xe;
      xmlParseMisc(param_1);
      if (**(char **)(param_1[9] + 0x10) != '\0') {
        FUN_0003282c(param_1,5,0);
      }
      param_1[0x2b] = -1;
    }
    else {
      FUN_00033ec8(param_1,4,"Start tag expected, \'<\' not found\n");
    }
    if ((*param_1 != 0) && (pcVar6 = *(code **)(*param_1 + 0x34), pcVar6 != (code *)0x0)) {
      (*pcVar6)(param_1[1]);
    }
    if ((param_1[2] != 0) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(param_1[2] + 0x38),"SAX compatibility mode document"),
       iVar2 != 0)) {
      xmlFreeDoc(param_1[2]);
      param_1[2] = 0;
    }
    if (param_1[3] != 0) {
      iVar2 = param_1[2];
      if (iVar2 != 0) {
        uVar3 = *(uint *)(iVar2 + 0x5c);
        *(uint *)(iVar2 + 0x5c) = uVar3 | 1;
        if (param_1[0x19] != 0) {
          *(uint *)(iVar2 + 0x5c) = uVar3 | 9;
        }
        if (param_1[0x59] != 0) {
          *(uint *)(iVar2 + 0x5c) = *(uint *)(iVar2 + 0x5c) | 2;
        }
        if (param_1[0x5a] << 0xe < 0) {
          *(uint *)(iVar2 + 0x5c) = *(uint *)(iVar2 + 0x5c) | 4;
        }
      }
      return 0;
    }
    param_1[0x19] = 0;
  }
  return 0xffffffff;
}
