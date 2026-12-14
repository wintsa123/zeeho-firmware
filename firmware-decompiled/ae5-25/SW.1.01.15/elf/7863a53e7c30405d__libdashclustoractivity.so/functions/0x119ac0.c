// 功能：OperatorWidget::SetLeftMargin：设置控件布局的左边距：取 layout() 现有 contentsMargins 调整后写回。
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
