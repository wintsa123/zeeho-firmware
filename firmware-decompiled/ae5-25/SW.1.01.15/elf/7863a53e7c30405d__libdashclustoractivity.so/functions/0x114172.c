// 功能：对传入控制块的前两个 32 位引用计数分别执行原子递增。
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
