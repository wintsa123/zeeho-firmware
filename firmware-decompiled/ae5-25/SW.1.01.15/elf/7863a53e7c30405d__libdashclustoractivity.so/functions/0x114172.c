// 功能：功能未能确认；可见调用方 QList::node_copy。
// 名称：FUN_00114172
// 地址：0x114172
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00114172(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
