// 功能：功能未能确认；PkwhDataInfo ModeaddOperator 中可见请求重绘，间接调用目标待核。
// 名称：ModeaddOperator
// 地址：0x130a40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::ModeaddOperator(OperatorWidget*) */

void PkwhDataInfo::ModeaddOperator(OperatorWidget *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = *(int *)(param_1 + 0x1ac) + 1;
  if (2 < iVar1) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x1ac) = iVar1;
  local_18 = 0;
  uStack_14 = 0;
  (**(code **)(*(int *)param_1 + 0x100))(param_1,(QSharedPointer<OperatorWidget> *)&local_18);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
  QWidget::update();
  return;
}
