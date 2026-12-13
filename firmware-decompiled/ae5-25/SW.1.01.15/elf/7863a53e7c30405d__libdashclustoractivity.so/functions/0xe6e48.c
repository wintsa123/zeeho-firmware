// 功能：功能未能确认；可见对 QWidget::hide、QString::QString 的调用。
// 名称：callIdle
// 地址：0xe6e48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::callIdle() */

void BaseDialog::callIdle(void)

{
  int in_r0;
  QString *pQVar1;
  QString aQStack_14 [8];

  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  pQVar1 = *(QString **)(in_r0 + 0x20);
  QString::QString(aQStack_14,"00:00");
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
