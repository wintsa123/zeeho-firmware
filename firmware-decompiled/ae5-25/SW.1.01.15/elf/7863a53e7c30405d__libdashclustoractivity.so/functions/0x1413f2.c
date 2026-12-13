// 功能：功能未能确认。
// 名称：FUN_001413f2
// 地址：0x1413f2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001413f2(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
