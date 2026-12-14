// 功能：QSharedPointer 外部引用计数对象析构辅助：先递减强/弱引用计数（param_1+1），归零时调用对象内 deleter（param_1[2]）；再递减 param_1，归零时释放该控制块。
// 名称：FUN_0013378c
// 地址：0x13378c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0013378c(int *param_1)

{
  bool bVar1;

  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1 + 1);
  if (!bVar1) {
    (*(code *)param_1[2])(param_1);
  }
  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1);
  if (bVar1) {
    return;
  }
  operator_delete(param_1);
  return;
}
