// 功能：功能未能确认；可见对 xmlStrdup、xmlXPathNodeSetSort 的调用。
// 名称：xmlXPathCastNodeSetToString
// 地址：0x5d59e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathCastNodeSetToString(int *param_1)

{
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[2] == 0)) {
    xmlStrdup(&DAT_000befd6);
    return;
  }
  if (1 < *param_1) {
    xmlXPathNodeSetSort();
  }
  xmlXPathCastNodeToString(*(undefined4 *)param_1[2]);
  return;
}
