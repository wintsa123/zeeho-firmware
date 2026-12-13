// 功能：QProgressBar：设置 Alignment。
// 名称：setAlignment
// 地址：0x418efeee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::setAlignment(QFlags<Qt::AlignmentFlag>) */

void __thiscall QProgressBar::setAlignment(QProgressBar *this,int param_2)

{
  if (*(int *)(*(int *)(this + 4) + 0x10c) == param_2) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x10c) = param_2;
  QWidget::repaint((QWidget *)this);
  return;
}
