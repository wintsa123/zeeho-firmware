// 功能：功能未能确认；可见对 xmlFreeEnumeration 的调用。
// 名称：xmlFreeEnumeration
// 地址：0x4d7c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeEnumeration(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    xmlFreeEnumeration();
  }
  if (param_1[1] != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
