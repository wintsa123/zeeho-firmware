// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0006fccc
// 地址：0x6fccc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006fccc(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
