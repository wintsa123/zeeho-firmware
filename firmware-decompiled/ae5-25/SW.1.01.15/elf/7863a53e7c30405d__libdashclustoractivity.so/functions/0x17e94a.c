// 功能：QSharedPointer 控制块释放/删除器：对 ExternalRefCountData 前后两个引用计数做 deref，强引用归零时调用自定义 deleter(this)，弱引用计数归零则 operator_delete 控制块。
// 名称：FUN_0017e94a
// 地址：0x17e94a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017e94a(int *param_1)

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
