// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00082ffc
// 地址：0x82ffc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00082ffc(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
