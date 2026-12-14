// 功能：共享指针控制块析构辅助：先递减强引用计数，归零调用 deleter 回调清理对象，再递减弱引用计数，归零时释放控制块。
// 名称：FUN_00087918
// 地址：0x87918
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00087918(int *param_1)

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
