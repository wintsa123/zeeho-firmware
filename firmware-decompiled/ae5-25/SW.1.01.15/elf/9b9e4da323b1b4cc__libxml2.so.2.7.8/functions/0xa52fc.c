// 功能：功能未能确认；可见对 xmlFreeDoc、xmlXPathFreeContext 的调用。
// 名称：xmlSchematronFreeParserCtxt
// 地址：0xa52fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchematronFreeParserCtxt(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) == 0)) {
    xmlFreeDoc();
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    xmlXPathFreeContext();
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    (*xmlFree)();
  }
  xmlDictFree(*(undefined4 *)(param_1 + 0x18));
  (*xmlFree)(param_1);
  return;
}
