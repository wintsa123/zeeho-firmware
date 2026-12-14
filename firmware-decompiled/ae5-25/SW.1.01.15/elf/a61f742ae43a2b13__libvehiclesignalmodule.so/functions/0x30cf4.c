// 功能：释放 Qt 外部引用计数控制块：强引用归零时调用自定义 deleter，弱引用归零时释放控制块内存。
// 名称：FUN_00030cf4
// 地址：0x30cf4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_00030cf4(int *param_1)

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
