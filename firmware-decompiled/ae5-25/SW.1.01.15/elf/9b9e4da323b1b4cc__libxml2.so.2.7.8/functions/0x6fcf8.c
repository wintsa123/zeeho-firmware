// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0006fcf8
// 地址：0x6fcf8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006fcf8(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
