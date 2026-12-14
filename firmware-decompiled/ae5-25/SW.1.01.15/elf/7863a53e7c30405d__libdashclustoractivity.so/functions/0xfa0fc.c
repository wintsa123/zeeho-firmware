// 功能：FUN_000fa0fc(int*)：Qt 引用计数对象析构辅助（与 FUN_000e6f86 同型）；递减 param_1+4 计数归零调用 param_1[2] 回调，再递减 param_1 计数归零 operator_delete。
// 名称：FUN_000fa0fc
// 地址：0xfa0fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000fa0fc(int *param_1)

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
