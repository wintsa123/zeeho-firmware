// 功能：功能未能确认；可见对 QWidget::layout、QLayout::menuBar 的调用。
// 名称：menuBar
// 地址：0x418e3adc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::menuBar() const */

QMenuBar * __thiscall QMainWindow::menuBar(QMainWindow *this)

{
  QLayout *this_00;
  QMenuBar *this_01;

  this_00 = (QLayout *)QWidget::layout((QWidget *)this);
  QLayout::menuBar(this_00);
  this_01 = (QMenuBar *)QMetaObject::cast((QObject *)&QMenuBar::staticMetaObject);
  if (this_01 == (QMenuBar *)0x0) {
    this_01 = operator_new(0x18);
    QMenuBar::QMenuBar(this_01,(QWidget *)this);
    setMenuBar(this,this_01);
  }
  return this_01;
}
