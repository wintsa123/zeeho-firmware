// 功能：释放 QSharedPointer 共享控制块：弱引用归零时调用自定义删除器销毁对象，强引用归零时 operator_delete 控制块。
// 名称：FUN_00024cb2
// 地址：0x24cb2
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void FUN_00024cb2(int *param_1)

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
