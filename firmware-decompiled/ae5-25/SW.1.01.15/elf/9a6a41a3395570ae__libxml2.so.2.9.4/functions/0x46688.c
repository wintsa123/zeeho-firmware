// 功能：实现 xmlSAXUserParseMemory：解析输入并执行相应处理流程；调用 FUN_00037488、xmlCreateMemoryParserCtxt、__xmlDefaultSAXHandler、FUN_00036510、xmlParseDocument，操作全局量 DAT_000f6ec8，根据条件分支处理，返回处理结果。
// 名称：xmlSAXUserParseMemory
// 地址：0x46688
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSAXUserParseMemory(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (DAT_000f6ec8 == 0) {
    FUN_00037488();
  }
  piVar1 = (int *)xmlCreateMemoryParserCtxt(param_3,param_4);
  if (piVar1 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar3 = *piVar1;
    iVar2 = __xmlDefaultSAXHandler();
    if (iVar3 != iVar2) {
      (*xmlFree)(*piVar1);
    }
    *piVar1 = param_1;
    FUN_00036510(piVar1);
    if (param_2 != 0) {
      piVar1[1] = param_2;
    }
    iVar2 = 0;
    xmlParseDocument(piVar1);
    if ((piVar1[3] == 0) && (iVar2 = piVar1[0x15], iVar2 == 0)) {
      iVar2 = -1;
    }
    if (param_1 != 0) {
      *piVar1 = 0;
    }
    if (piVar1[2] != 0) {
      xmlFreeDoc();
      piVar1[2] = 0;
    }
    xmlFreeParserCtxt(piVar1);
  }
  return iVar2;
}
