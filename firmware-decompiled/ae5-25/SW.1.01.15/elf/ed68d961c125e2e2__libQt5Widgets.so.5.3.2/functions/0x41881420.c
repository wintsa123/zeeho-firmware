// 功能：将调用转交给 repaint。
// 名称：repaint
// 地址：0x41881420
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::repaint() */

void __thiscall QWidget::repaint(QWidget *this)

{
  repaint((QRect *)this);
  return;
}
