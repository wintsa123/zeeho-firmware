// 功能：QSharedPointer 外部引用计数释放：先递减弱引用（为 0 调用 deleter），再递减强引用，为 0 时释放控制块。
// 名称：FUN_000493fc
// 地址：0x493fc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_000493fc(int *param_1)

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
