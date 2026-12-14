// 功能：实现 xmlNanoFTPScanProxy：解析输入并执行相应处理流程；调用 xmlParseURIRaw、strcmp、__xmlIOErr、xmlFreeURI，使用字符串 "ftp"，并访问全局量 DAT_000d7204，根据条件分支处理。
// 名称：xmlNanoFTPScanProxy
// 地址：0x68b6c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNanoFTPScanProxy(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_000d7204 != 0) {
    (*xmlFree)();
    DAT_000d7204 = 0;
  }
  DAT_000d7214 = 0;
  if (param_1 == 0) {
    DAT_000d7214 = 0;
    return;
  }
  puVar1 = (undefined4 *)xmlParseURIRaw(param_1,1);
  if ((((puVar1 == (undefined4 *)0x0) || ((char *)*puVar1 == (char *)0x0)) ||
      (iVar2 = strcmp((char *)*puVar1,"ftp"), iVar2 != 0)) || (puVar1[3] == 0)) {
    __xmlIOErr(9,0x7d3,"Syntax Error\n");
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
  }
  else {
    DAT_000d7204 = (*xmlMemStrdup)();
    if (puVar1[5] != 0) {
      DAT_000d7214 = puVar1[5];
    }
  }
  xmlFreeURI(puVar1);
  return;
}
