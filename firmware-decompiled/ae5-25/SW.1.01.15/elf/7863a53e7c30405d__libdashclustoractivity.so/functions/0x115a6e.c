// 功能：功能未能确认；可见对 QSharedPointer 的调用。
// 名称：FUN_00115a6e
// 地址：0x115a6e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00115a6e(undefined4 *param_1,undefined4 *param_2)

{
  QSharedPointer<OperatorWidget> *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QSharedPointer<OperatorWidget> *)*param_2;
    if (this != (QSharedPointer<OperatorWidget> *)0x0) {
      QSharedPointer<OperatorWidget>::~QSharedPointer(this);
      operator_delete(this,8);
    }
  }
  return;
}
