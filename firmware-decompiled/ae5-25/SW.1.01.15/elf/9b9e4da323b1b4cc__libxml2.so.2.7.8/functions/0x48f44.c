// 功能：功能未能确认；可见对 xmlOutputBufferClose 的调用。
// 名称：FUN_00048f44
// 地址：0x48f44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00048f44(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 8) != 0) {
    xmlOutputBufferClose();
  }
  (*xmlFree)(param_1);
  return;
}
