// 功能：功能未能确认；可见对 xmlOutputBufferClose 的调用。
// 名称：FUN_00051f68
// 地址：0x51f68
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00051f68(int param_1)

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
