// 功能：对传入控制块的前两个 32 位引用计数分别执行原子递增。
// 名称：FUN_0017e5f0
// 地址：0x17e5f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017e5f0(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
