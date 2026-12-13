// 功能：功能未能确认；可见调用方 QSharedPointer::~QSharedPointer。
// 名称：FUN_000d0350
// 地址：0xd0350
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000d0350(int *param_1)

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
