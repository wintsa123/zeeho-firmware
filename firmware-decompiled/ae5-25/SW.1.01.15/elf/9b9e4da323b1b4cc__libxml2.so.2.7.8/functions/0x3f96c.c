// 功能：实现 xmlSAXParseDoc：解析输入并执行相应处理流程；调用 xmlCreateDocParserCtxt、FUN_000334c4、xmlParseDocument、xmlFreeDoc、xmlFreeParserCtxt，根据条件分支处理，返回处理结果。
// 名称：xmlSAXParseDoc
// 地址：0x3f96c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSAXParseDoc(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if ((param_2 == 0) || (piVar1 = (int *)xmlCreateDocParserCtxt(param_2), piVar1 == (int *)0x0)) {
    iVar2 = 0;
  }
  else {
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
      *piVar1 = param_1;
      piVar1[1] = 0;
    }
    FUN_000334c4(piVar1);
    xmlParseDocument(piVar1);
    if (param_3 == 0 && piVar1[3] == 0) {
      xmlFreeDoc(piVar1[2]);
      piVar1[2] = 0;
      iVar2 = 0;
    }
    else {
      iVar2 = piVar1[2];
    }
    if (param_1 != 0) {
      *piVar1 = iVar3;
    }
    xmlFreeParserCtxt(piVar1);
  }
  return iVar2;
}
