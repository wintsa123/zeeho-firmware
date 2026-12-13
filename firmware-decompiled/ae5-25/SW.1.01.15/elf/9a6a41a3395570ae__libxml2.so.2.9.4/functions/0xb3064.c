// 功能：功能未能确认；可见对 xmlFreeDoc、xmlRelaxNGFree 的调用。
// 名称：FUN_000b3064
// 地址：0xb3064
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000b3064(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 8) != 0) {
    xmlFreeDoc();
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    xmlRelaxNGFree();
  }
  (*xmlFree)(param_1);
  return;
}
