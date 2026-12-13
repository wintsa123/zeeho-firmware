// 功能：功能未能确认；可见对 xmlParseURIRaw、strcmp 的调用。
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
