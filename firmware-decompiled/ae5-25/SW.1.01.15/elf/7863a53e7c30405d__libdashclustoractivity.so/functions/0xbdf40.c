// 功能：QSharedPointer 控制块释放：原子递减扩展引用计数（+4），归零调用保存的自定义删除器；再递减基础引用计数，归零则 operator_delete 释放控制块。
// 名称：FUN_000bdf40
// 地址：0xbdf40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000bdf40(int *param_1)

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
