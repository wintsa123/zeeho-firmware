// 功能：QSharedPointer 控制块释放：对弱引用计数(param_1+1)deref，归零时调用控制块 +8 的删除器；再对强引用计数(param_1)deref，归零则 operator_delete 控制块。
// 名称：FUN_00014456
// 地址：0x14456
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

void FUN_00014456(int *param_1)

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
