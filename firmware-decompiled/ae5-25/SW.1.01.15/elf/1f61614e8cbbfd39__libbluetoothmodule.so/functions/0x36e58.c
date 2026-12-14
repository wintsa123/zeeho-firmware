// 功能：释放带引用计数的共享对象：弱引用计数归零时调用销毁回调，强引用计数归零时释放内存。
// 名称：FUN_00036e58
// 地址：0x36e58
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_00036e58(int *param_1)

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
