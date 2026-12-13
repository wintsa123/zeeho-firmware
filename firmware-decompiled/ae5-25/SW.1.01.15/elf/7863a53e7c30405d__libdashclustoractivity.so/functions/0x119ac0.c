// 功能：功能未能确认；可见对 QWidget::layout、QLayout::contentsMargins 的调用。
// 名称：SetLeftMargin
// 地址：0x119ac0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* OperatorWidget::SetLeftMargin(int) */

void OperatorWidget::SetLeftMargin(int param_1)

{
  QMargins *pQVar1;

  pQVar1 = (QMargins *)QWidget::layout();
  if (pQVar1 != (QMargins *)0x0) {
    QLayout::contentsMargins();
    QLayout::setContentsMargins(pQVar1);
  }
  return;
}
