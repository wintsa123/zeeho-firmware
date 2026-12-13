// 功能：功能未能确认；可见对 QAbstractScrollArea::verticalScrollBar、QAbstractSlider::triggerAction 的调用。
// 名称：DownOperator
// 地址：0x15efde
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::DownOperator(OperatorWidget*) */

void SystemUpgrade::DownOperator(OperatorWidget *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  uVar1 = QAbstractScrollArea::verticalScrollBar();
  QAbstractSlider::triggerAction(uVar1,3,extraout_r2,in_r3);
  return;
}
