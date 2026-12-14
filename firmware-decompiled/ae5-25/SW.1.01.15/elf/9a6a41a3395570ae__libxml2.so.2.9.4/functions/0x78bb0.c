// 功能：实现 xmlNanoHTTPScanProxy：解析输入并执行相应处理流程；调用 xmlParseURIRaw、__xmlIOErr、strcmp、xmlFreeURI，使用字符串 "Syntax Error "，并访问全局量 DAT_000f72b8，根据条件分支处理。
// 名称：xmlNanoHTTPScanProxy
// 地址：0x78bb0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNanoHTTPScanProxy(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_000f72b8 != 0) {
    (*xmlFree)();
    DAT_000f72b8 = 0;
  }
  DAT_000f72c0 = 0;
  if (param_1 == 0) {
    return;
  }
  puVar1 = (undefined4 *)xmlParseURIRaw(param_1,1);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlIOErr(10,0x7e4,"Syntax Error\n");
    return;
  }
  if ((((char *)*puVar1 == (char *)0x0) || (iVar2 = strcmp((char *)*puVar1,"http"), iVar2 != 0)) ||
     (puVar1[3] == 0)) {
    __xmlIOErr(10,0x7e4,"Syntax Error\n");
  }
  else {
    DAT_000f72b8 = (*xmlMemStrdup)();
    if (puVar1[5] != 0) {
      DAT_000f72c0 = puVar1[5];
      xmlFreeURI(puVar1);
      return;
    }
  }
  xmlFreeURI(puVar1);
  return;
}
