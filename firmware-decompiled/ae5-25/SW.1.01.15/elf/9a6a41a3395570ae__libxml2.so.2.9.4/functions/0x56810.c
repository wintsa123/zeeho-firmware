// 功能：功能未能确认。
// 名称：xmlFreeValidCtxt
// 地址：0x56810
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeValidCtxt(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
