// 功能：功能未能确认；可见对 xmlGetNsProp 的调用。
// 名称：xmlNodeGetLang
// 地址：0x448f2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNodeGetLang(int param_1)

{
  int iVar1;

  while( true ) {
    if (param_1 == 0) {
      return 0;
    }
    iVar1 = xmlGetNsProp(param_1,"lang","http://www.w3.org/XML/1998/namespace");
    if (iVar1 != 0) break;
    param_1 = *(int *)(param_1 + 0x14);
  }
  return iVar1;
}
