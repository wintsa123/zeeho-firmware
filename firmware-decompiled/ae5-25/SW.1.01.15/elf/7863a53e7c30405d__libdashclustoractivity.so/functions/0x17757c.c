// 功能：QSharedPointer 控制块释放辅助：弱引用计数归零时回调 +8 处清理函数，强引用计数归零时 delete 控制块；被 EasyConnectWidget::exitToHome 调用。
// 名称：FUN_0017757c
// 地址：0x17757c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017757c(int *param_1)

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
