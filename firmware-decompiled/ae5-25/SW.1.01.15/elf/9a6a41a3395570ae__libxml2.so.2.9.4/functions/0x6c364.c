// 功能：功能未能确认；可见对 xmlNodeGetContent 的调用。
// 名称：xmlXPathCastNodeToString
// 地址：0x6c364
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathCastNodeToString(void)

{
  int iVar1;

  iVar1 = xmlNodeGetContent();
  if (iVar1 == 0) {
    FUN_00067d50();
    return;
  }
  return;
}
