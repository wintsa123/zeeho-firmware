// 功能：实现 htmlSAXParseFile：解析输入并执行相应处理流程；调用 xmlInitParser、htmlCreateFileParserCtxt、htmlParseDocument、xmlFreeParserCtxt，根据条件分支处理，返回处理结果。
// 名称：htmlSAXParseFile
// 地址：0x60d9c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int htmlSAXParseFile(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  xmlInitParser();
  piVar1 = (int *)htmlCreateFileParserCtxt(param_1,param_2);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    if (param_3 == 0) {
      htmlParseDocument();
      iVar2 = piVar1[2];
    }
    else {
      iVar3 = *piVar1;
      piVar1[1] = param_4;
      *piVar1 = param_3;
      htmlParseDocument();
      iVar2 = piVar1[2];
      *piVar1 = iVar3;
      piVar1[1] = 0;
    }
    xmlFreeParserCtxt(piVar1);
  }
  return iVar2;
}
