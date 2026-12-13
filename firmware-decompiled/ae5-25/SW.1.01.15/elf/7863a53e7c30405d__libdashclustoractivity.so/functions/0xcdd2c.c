// 功能：功能未能确认；可见调用方 QSharedPointer::QSharedPointer。
// 名称：FUN_000cdd2c
// 地址：0xcdd2c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000cdd2c(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
