// 功能：功能未能确认；可见对 xmlXPathFreeContext、xmlDictFree 的调用。
// 名称：xmlSchematronFreeValidCtxt
// 地址：0xa5f5a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchematronFreeValidCtxt(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    xmlXPathFreeContext();
  }
  if (*(int *)(param_1 + 8) != 0) {
    xmlDictFree();
  }
  (*xmlFree)(param_1);
  return;
}
