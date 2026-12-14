// 功能：QSharedPointer 控制块释放辅助：先递减弱引用计数，归零时调用 +8 的函数指针清理；再递减强引用计数，归零时 operator_delete 释放控制块。
// 名称：FUN_00176c20
// 地址：0x176c20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00176c20(int *param_1)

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
