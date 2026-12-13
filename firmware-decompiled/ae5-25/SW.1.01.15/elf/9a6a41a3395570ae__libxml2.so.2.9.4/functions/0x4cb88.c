// 功能：功能未能确认；可见对 xmlGetNsProp 的调用。
// 名称：xmlNodeGetLang
// 地址：0x4cb88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNodeGetLang(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) != 0x12) {
    do {
      iVar1 = xmlGetNsProp(param_1,"lang","http://www.w3.org/XML/1998/namespace");
      if (iVar1 != 0) {
        return iVar1;
      }
      param_1 = *(int *)(param_1 + 0x14);
    } while (param_1 != 0);
  }
  return 0;
}
