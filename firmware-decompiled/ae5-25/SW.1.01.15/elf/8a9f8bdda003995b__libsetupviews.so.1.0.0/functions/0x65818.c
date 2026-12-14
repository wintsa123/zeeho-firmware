// 功能：Qt 共享指针外部计数块释放（与 0x64b9e 相同实现）：弱计数归零回调，强计数归零释放内存。
// 名称：FUN_00065818
// 地址：0x65818
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00065818(int *param_1)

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
