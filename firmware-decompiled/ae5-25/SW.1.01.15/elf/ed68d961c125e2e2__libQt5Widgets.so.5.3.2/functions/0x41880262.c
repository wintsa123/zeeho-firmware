// 功能：实现 tabletEvent：处理相关业务逻辑；调用 QWidget::tabletEvent，返回处理结果。
// 名称：tabletEvent
// 地址：0x41880262
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::tabletEvent(QTabletEvent*) */

QWidget * __thiscall QWidget::tabletEvent(QWidget *this,QTabletEvent *param_1)

{
  param_1[10] = (QTabletEvent)((byte)param_1[10] & 0xfb);
  return this;
}
