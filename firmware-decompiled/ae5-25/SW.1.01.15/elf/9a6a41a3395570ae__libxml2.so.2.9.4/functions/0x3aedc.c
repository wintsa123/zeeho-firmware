// 功能：实现 xmlParseEnumerationType：解析输入并执行相应处理流程；调用 FUN_00035ac8、FUN_00037b98、xmlNextChar、xmlSkipBlankChars、xmlParseNmtoken，使用字符串 "standalone: attribute enumeration value token…"，并访问全局量 LAB_0003af60，根据条件分支处理。
// 名称：xmlParseEnumerationType
// 地址：0x3aedc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlParseEnumerationType(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;

  iVar4 = *(int *)(param_1 + 0x24);
  pcVar5 = *(char **)(iVar4 + 0x10);
  if (*pcVar5 != '(') {
    FUN_00035ac8(param_1,0x32,0);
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
    iVar4 = xmlParseNmtoken(param_1);
    piVar2 = piVar6;
    if (iVar4 == 0) {
      FUN_00035ac8(param_1,0x43,0);
      return piVar6;
    }
    for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar3 = xmlStrEqual(iVar4,piVar2[1]);
      if (iVar3 != 0) {
        FUN_00036234(param_1,0x21d,"standalone: attribute enumeration value token %s duplicated\n",
                     iVar4,0);
        iVar3 = xmlDictOwns(*(undefined4 *)(param_1 + 0x128),iVar4);
        if (iVar3 == 0) {
          (*xmlFree)(iVar4);
        }
        goto LAB_0003af60;
      }
    }
    piVar2 = (int *)xmlCreateEnumeration(iVar4);
    iVar3 = xmlDictOwns(*(undefined4 *)(param_1 + 0x128),iVar4);
    if (iVar3 == 0) {
      (*xmlFree)(iVar4);
    }
    if (piVar2 == (int *)0x0) {
      xmlFreeEnumeration(piVar6);
      return (int *)0x0;
    }
    if (piVar7 == (int *)0x0) {
      piVar6 = piVar2;
      piVar7 = piVar2;
    }
    else {
      *piVar7 = (int)piVar2;
      piVar7 = piVar2;
    }
LAB_0003af60:
    xmlSkipBlankChars(param_1);
    cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
    if (cVar1 != '|') {
      if (cVar1 == ')') {
        xmlNextChar(param_1);
        return piVar6;
      }
      FUN_00035ac8(param_1,0x33,0);
      return piVar6;
    }
  } while( true );
}
