// 功能：Qt 共享指针控制块释放：弱计数归零时调用自定义销毁回调，强计数归零时删除控制块内存。
// 名称：FUN_41e94dd2
// 地址：0x41e94dd2
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e94dd2(int *param_1)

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
