// 功能：调用 QTimer::stop 停止 Qt 定时器。
// 名称：clear
// 地址：0x41fec444
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpRollingText::clear() */

void __thiscall SpRollingText::clear(SpRollingText *this)

{
  QTimer::stop();
  QString::clear();
  QString::clear();
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  this[0x3c] = (SpRollingText)0x0;
  QWidget::update();
  return;
}
