// 功能：功能未能确认；可见对 xmlFreeParserInputBuffer 的调用。
// 名称：xmlFreeInputStream
// 地址：0x31c98
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeInputStream(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[1] != 0) {
    (*xmlFree)();
  }
  if (param_1[2] != 0) {
    (*xmlFree)();
  }
  if (param_1[0xb] != 0) {
    (*xmlFree)();
  }
  if (param_1[0xc] != 0) {
    (*xmlFree)();
  }
  if (((code *)param_1[10] != (code *)0x0) && (param_1[3] != 0)) {
    (*(code *)param_1[10])();
  }
  if (*param_1 != 0) {
    xmlFreeParserInputBuffer();
  }
  (*xmlFree)(param_1);
  return;
}
