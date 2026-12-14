// 功能：若指针非空则通过虚表析构槽删除该对象（第三处删除器）。
// 名称：FUN_000b81de
// 地址：0xb81de
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b81de(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  return;
}
