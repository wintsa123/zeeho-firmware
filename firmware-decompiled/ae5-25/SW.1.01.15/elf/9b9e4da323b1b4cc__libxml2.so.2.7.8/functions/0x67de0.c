// 功能：实现 xmlNanoHTTPScanProxy：解析输入并执行相应处理流程；调用 xmlParseURIRaw、strcmp、__xmlIOErr、xmlFreeURI，使用字符串 "http"，并访问全局量 DAT_000d71f8，根据条件分支处理。
// 名称：xmlNanoHTTPScanProxy
// 地址：0x67de0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNanoHTTPScanProxy(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_000d71f8 != 0) {
    (*xmlFree)();
    DAT_000d71f8 = 0;
  }
  DAT_000d7200 = 0;
  if (param_1 == 0) {
    DAT_000d7200 = 0;
    return;
  }
  puVar1 = (undefined4 *)xmlParseURIRaw(param_1,1);
  if ((((puVar1 == (undefined4 *)0x0) || ((char *)*puVar1 == (char *)0x0)) ||
      (iVar2 = strcmp((char *)*puVar1,"http"), iVar2 != 0)) || (puVar1[3] == 0)) {
    __xmlIOErr(10,0x7e4,"Syntax Error\n");
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
  }
  else {
    DAT_000d71f8 = (*xmlMemStrdup)();
    if (puVar1[5] != 0) {
      DAT_000d7200 = puVar1[5];
    }
  }
  xmlFreeURI(puVar1);
  return;
}
