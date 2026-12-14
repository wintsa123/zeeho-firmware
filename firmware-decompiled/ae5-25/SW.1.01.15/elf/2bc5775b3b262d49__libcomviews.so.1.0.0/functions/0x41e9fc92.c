// 功能：Qt 共享指针控制块释放：弱计数归零执行销毁回调，强计数归零释放控制块。
// 名称：FUN_41e9fc92
// 地址：0x41e9fc92
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9fc92(int *param_1)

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
