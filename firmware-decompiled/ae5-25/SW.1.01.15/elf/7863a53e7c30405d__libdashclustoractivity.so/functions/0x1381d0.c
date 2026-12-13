// 功能：功能未能确认；可见对 RightOperator、QSharedPointer 的调用。
// 名称：ModeaddOperator
// 地址：0x1381d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuSet::ModeaddOperator(OperatorWidget*) */

void MenuSet::ModeaddOperator(OperatorWidget *param_1)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = 0;
  uStack_c = 0;
  RightOperator(param_1,(QSharedPointer<OperatorWidget> *)&local_10);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_10);
  return;
}
