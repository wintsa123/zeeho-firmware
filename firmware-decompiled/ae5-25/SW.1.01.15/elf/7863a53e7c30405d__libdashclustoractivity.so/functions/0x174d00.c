// 功能：将调用转交给 FirstBaseWidget::SetSelectRow。
// 名称：ReInit
// 地址：0x174d00
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MessageCenter::ReInit(QSharedPointer<OperatorWidget>) */

void MessageCenter::ReInit(FirstBaseWidget *param_1)

{
  FirstBaseWidget::SetSelectRow(param_1,0);
  return;
}
