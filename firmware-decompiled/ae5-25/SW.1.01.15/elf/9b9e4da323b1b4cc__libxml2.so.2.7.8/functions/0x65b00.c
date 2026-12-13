// 功能：功能未能确认；可见对 xmlFreeDoc、xmlXPathFreeObject 的调用。
// 名称：FUN_00065b00
// 地址：0x65b00
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00065b00(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[2] != 0) {
    xmlFreeDoc();
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  if (param_1[1] != 0) {
    (*xmlFree)();
  }
  if (param_1[7] != 0) {
    xmlXPathFreeObject();
  }
  (*xmlFree)(param_1);
  return;
}
