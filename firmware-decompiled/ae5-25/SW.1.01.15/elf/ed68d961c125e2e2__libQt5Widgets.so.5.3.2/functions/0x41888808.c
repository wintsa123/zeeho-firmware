// 功能：功能未能确认；可见对 QPainter::QPainter、render 的调用。
// 名称：render
// 地址：0x41888808
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::render(QPaintDevice*, QPoint const&, QRegion const&, QFlags<QWidget::RenderFlag>) */

void __thiscall
QWidget::render(QWidget *this,QPaintDevice *param_1,undefined4 param_2,undefined4 param_3,
               undefined4 param_5)

{
  QPainter aQStack_1c [8];

  QPainter::QPainter(aQStack_1c,param_1);
  render(this,aQStack_1c,param_2,param_3,param_5);
  QPainter::~QPainter(aQStack_1c);
  return;
}
