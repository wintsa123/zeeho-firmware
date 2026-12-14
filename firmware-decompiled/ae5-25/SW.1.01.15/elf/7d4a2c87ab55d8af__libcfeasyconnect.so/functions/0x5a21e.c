// 功能：QSharedPointer 控制块释放的实例：递减弱引用并在归零时调用 deleter，再递减强引用，归零时释放控制块。
// 名称：FUN_0005a21e
// 地址：0x5a21e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0005a21e(int *param_1)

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
