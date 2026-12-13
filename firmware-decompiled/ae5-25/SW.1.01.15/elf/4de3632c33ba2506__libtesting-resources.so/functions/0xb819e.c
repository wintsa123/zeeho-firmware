// 功能：功能未能确认；通过 *param_1 + 4 处的函数指针间接调用。
// 名称：FUN_000b819e
// 地址：0xb819e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b819e(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  return;
}
