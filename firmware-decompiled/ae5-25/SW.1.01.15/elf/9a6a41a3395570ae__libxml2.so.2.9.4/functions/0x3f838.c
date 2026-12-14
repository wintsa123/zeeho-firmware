// 功能：实现 xmlParseDocTypeDecl：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlSkipBlankChars、xmlParseName，使用字符串 "xmlParseDocTypeDecl : no DOCTYPE name ! "，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseDocTypeDecl
// 地址：0x3f838
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseDocTypeDecl(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int local_1c [2];

  local_1c[0] = 0;
  iVar3 = param_1[9];
  iVar4 = *(int *)(iVar3 + 0x10);
  iVar2 = *(int *)(iVar3 + 0x20);
  param_1[0x32] = param_1[0x32] + 9;
  *(int *)(iVar3 + 0x10) = iVar4 + 9;
  *(int *)(iVar3 + 0x20) = iVar2 + 9;
  cVar1 = *(char *)(iVar4 + 9);
  if (cVar1 == '%') {
    xmlParserHandlePEReference();
    iVar3 = param_1[9];
    cVar1 = **(char **)(iVar3 + 0x10);
  }
  if ((cVar1 == '\0') && (iVar3 = xmlParserInputGrow(iVar3,0xfa), iVar3 < 1)) {
    xmlPopInput(param_1);
  }
  xmlSkipBlankChars(param_1);
  iVar3 = xmlParseName(param_1);
  if (iVar3 == 0) {
    FUN_00036bac(param_1,0x44,"xmlParseDocTypeDecl : no DOCTYPE name !\n");
  }
  param_1[0x37] = iVar3;
  xmlSkipBlankChars(param_1);
  iVar2 = xmlParseExternalID(param_1,local_1c,1);
  if ((iVar2 != 0) || (local_1c[0] != 0)) {
    param_1[0x16] = 1;
  }
  param_1[0x39] = local_1c[0];
  param_1[0x38] = iVar2;
  xmlSkipBlankChars(param_1);
  if ((((undefined4 *)*param_1 != (undefined4 *)0x0) &&
      (pcVar5 = *(code **)*param_1, pcVar5 != (code *)0x0)) && (param_1[0x35] == 0)) {
    (*pcVar5)(param_1[1],iVar3,local_1c[0],iVar2);
  }
  if ((param_1[0x2b] != -1) && (**(char **)(param_1[9] + 0x10) != '[')) {
    if (**(char **)(param_1[9] + 0x10) != '>') {
      FUN_00035ac8(param_1,0x3d,0);
    }
    xmlNextChar(param_1);
  }
  return;
}
