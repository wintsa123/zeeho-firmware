// 功能：功能未能确认；可见对 xmlOutputBufferClose 的调用。
// 名称：FUN_000a2a4c
// 地址：0xa2a4c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a2a4c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    xmlOutputBufferClose();
  }
  (*xmlFree)(param_1);
  return;
}
