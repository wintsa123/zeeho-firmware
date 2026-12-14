// 功能：实现 xmlSAXParseMemoryWithData：解析输入并执行相应处理流程；调用 xmlInitParser、xmlCreateMemoryParserCtxt、FUN_000334c4、xmlParseDocument、xmlFreeDoc，根据条件分支处理。
// 名称：xmlSAXParseMemoryWithData
// 地址：0x3fadc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSAXParseMemoryWithData
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;

  xmlInitParser();
  piVar1 = (int *)xmlCreateMemoryParserCtxt(param_2,param_3);
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 != 0) {
      if (*piVar1 != 0) {
        (*xmlFree)();
      }
      *piVar1 = param_1;
    }
    FUN_000334c4(piVar1);
    if (param_5 != 0) {
      piVar1[0x44] = param_5;
    }
    piVar1[0x48] = param_4;
    xmlParseDocument(piVar1);
    if (param_4 == 0 && piVar1[3] == 0) {
      xmlFreeDoc(piVar1[2]);
      piVar1[2] = 0;
      iVar2 = 0;
    }
    else {
      iVar2 = piVar1[2];
    }
    if (param_1 != 0) {
      *piVar1 = 0;
    }
    xmlFreeParserCtxt(piVar1);
  }
  return iVar2;
}
