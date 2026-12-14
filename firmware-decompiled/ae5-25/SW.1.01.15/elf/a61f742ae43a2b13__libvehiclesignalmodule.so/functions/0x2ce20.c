// 功能：释放 Qt 共享引用计数控制块：先递减强引用计数，归零时调用自定义 deleter；再递减弱引用计数，归零时释放控制块内存。
// 名称：FUN_0002ce20
// 地址：0x2ce20
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_0002ce20(int *param_1)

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
