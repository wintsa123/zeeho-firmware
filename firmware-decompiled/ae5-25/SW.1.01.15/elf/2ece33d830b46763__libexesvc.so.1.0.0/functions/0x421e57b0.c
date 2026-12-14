// 功能：QSharedPointer 控制块释放：先对弱引用计数(param_1+1)deref，归零时调用控制块 +8 的删除器销毁对象，再对强引用计数(param_1)deref，归零释放控制块自身。
// 名称：FUN_421e57b0
// 地址：0x421e57b0
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_421e57b0(int *param_1)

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
