// 功能：实现 xmlSAXParseFileWithData：解析输入并执行相应处理流程；调用 xmlInitParser、xmlCreateFileParserCtxt、FUN_000334c4、xmlParserGetDirectory、xmlParseDocument，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSAXParseFileWithData
// 地址：0x3fa2e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSAXParseFileWithData(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  xmlInitParser();
  piVar1 = (int *)xmlCreateFileParserCtxt(param_2);
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 != 0) {
      if (*piVar1 != 0) {
        (*xmlFree)();
      }
      *piVar1 = param_1;
    }
    FUN_000334c4(piVar1);
    if (param_4 != 0) {
      piVar1[0x44] = param_4;
    }
    if (piVar1[0x2d] == 0) {
      iVar2 = xmlParserGetDirectory(param_2);
      piVar1[0x2d] = iVar2;
    }
    piVar1[0x48] = param_3;
    xmlParseDocument(piVar1);
    if (param_3 == 0 && piVar1[3] == 0) {
      xmlFreeDoc(piVar1[2]);
      piVar1[2] = 0;
      iVar2 = 0;
    }
    else {
      iVar2 = piVar1[2];
      if (iVar2 != 0) {
        iVar3 = *(int *)(*(int *)piVar1[9] + 0x18);
        if (0 < iVar3) {
          iVar3 = 9;
        }
        *(int *)(iVar2 + 0x24) = iVar3;
      }
    }
    if (param_1 != 0) {
      *piVar1 = 0;
    }
    xmlFreeParserCtxt(piVar1);
  }
  return iVar2;
}
