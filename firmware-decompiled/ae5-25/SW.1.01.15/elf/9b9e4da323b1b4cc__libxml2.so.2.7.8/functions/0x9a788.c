// 功能：功能未能确认；可见对 xmlDictCreate、xmlDictReference 的调用。
// 名称：xmlDictCreateSub
// 地址：0x9a788
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlDictCreateSub(int param_1)

{
  int iVar1;

  iVar1 = xmlDictCreate();
  if ((iVar1 != 0) && (param_1 != 0)) {
    *(int *)(iVar1 + 0x14) = param_1;
    xmlDictReference(param_1);
  }
  return iVar1;
}
