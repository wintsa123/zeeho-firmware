// 功能：实现 xmlParseNotationType：解析输入并执行相应处理流程；调用 FUN_00035ac8、FUN_00037b98、xmlNextChar、xmlSkipBlankChars、xmlParseName，使用字符串 "Name expected in NOTATION declaration "，并访问全局量 LAB_0003a3cc，根据条件分支处理。
// 名称：xmlParseNotationType
// 地址：0x3a348
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlParseNotationType(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;

  iVar4 = *(int *)(param_1 + 0x24);
  pcVar5 = *(char **)(iVar4 + 0x10);
  if (*pcVar5 != '(') {
    FUN_00035ac8(param_1,0x30,0);
    return (int *)0x0;
  }
  if (((*(int *)(param_1 + 0x124) == 0) && (500 < (int)pcVar5 - *(int *)(iVar4 + 0xc))) &&
     (*(int *)(iVar4 + 0x14) - (int)pcVar5 < 500)) {
    FUN_00037b98();
  }
  piVar7 = (int *)0x0;
  piVar6 = (int *)0x0;
  do {
    xmlNextChar(param_1);
    xmlSkipBlankChars(param_1);
    iVar4 = xmlParseName(param_1);
    piVar3 = piVar6;
    if (iVar4 == 0) {
      FUN_00036bac(param_1,0x44,"Name expected in NOTATION declaration\n");
      xmlFreeEnumeration(piVar6);
      return (int *)0x0;
    }
    for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar2 = xmlStrEqual(iVar4,piVar3[1]);
      if (iVar2 != 0) {
        FUN_00036234(param_1,0x21d,"standalone: attribute notation value token %s duplicated\n",
                     iVar4,0);
        iVar2 = xmlDictOwns(*(undefined4 *)(param_1 + 0x128),iVar4);
        if (iVar2 == 0) {
          (*xmlFree)(iVar4);
        }
        goto LAB_0003a3cc;
      }
    }
    piVar3 = (int *)xmlCreateEnumeration(iVar4);
    if (piVar3 == (int *)0x0) goto LAB_0003a448;
    if (piVar7 == (int *)0x0) {
      piVar6 = piVar3;
      piVar7 = piVar3;
    }
    else {
      *piVar7 = (int)piVar3;
      piVar7 = piVar3;
    }
LAB_0003a3cc:
    xmlSkipBlankChars(param_1);
    cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  } while (cVar1 == '|');
  if (cVar1 == ')') {
    xmlNextChar();
    return piVar6;
  }
  FUN_00035ac8(param_1,0x31);
LAB_0003a448:
  xmlFreeEnumeration(piVar6);
  return (int *)0x0;
}
