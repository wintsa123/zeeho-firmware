// 功能：功能未能确认；可见对 xmlFreePatternList、xmlXPathFreeCompExpr 的调用。
// 名称：xmlXPathFreeParserContext
// 地址：0x5e3c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathFreeParserContext(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x18) != 0) {
      xmlFreePatternList();
      *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x18) = 0;
    }
    xmlXPathFreeCompExpr(*(undefined4 *)(param_1 + 0x20));
  }
  (*xmlFree)(param_1);
  return;
}
