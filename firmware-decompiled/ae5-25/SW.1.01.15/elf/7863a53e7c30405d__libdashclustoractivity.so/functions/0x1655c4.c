// 功能：引用计数释放辅助：先递减 +4 弱引用计数，归零时调用 +8 处回调；再递减 +0 强引用计数，归零后 operator_delete 释放控制块。
// 名称：FUN_001655c4
// 地址：0x1655c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001655c4(int *param_1)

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
