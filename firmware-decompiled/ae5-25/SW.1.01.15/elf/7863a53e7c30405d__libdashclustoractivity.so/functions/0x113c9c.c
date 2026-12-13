// 功能：功能未能确认；可见对 QWidget::contentsMargins、QWidget::setContentsMargins 的调用。
// 名称：SetBottomMargin
// 地址：0x113c9c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetBottomMargin(QLabel*, int) */

void SetBottomMargin(QLabel *param_1,int param_2)

{
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  if (param_1 != (QLabel *)0x0) {
    QWidget::contentsMargins();
    QWidget::setContentsMargins((int)param_1,local_20,(local_1c + local_14) - param_2,local_18);
  }
  return;
}
