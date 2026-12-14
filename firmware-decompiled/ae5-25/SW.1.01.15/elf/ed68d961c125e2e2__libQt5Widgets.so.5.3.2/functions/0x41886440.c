// 功能：实现 overrideWindowState：处理相关业务逻辑；调用 QWidget::overrideWindowState、QWindowStateChangeEvent::QWindowStateChangeEvent、QCoreApplication::sendEvent、QWindowStateChangeEvent::~QWindowStateChangeEvent，返回处理结果。
// 名称：overrideWindowState
// 地址：0x41886440
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::overrideWindowState(QFlags<Qt::WindowState>) */

void __thiscall QWidget::overrideWindowState(QWidget *this,byte param_2)

{
  QEvent aQStack_24 [20];

  QWindowStateChangeEvent::QWindowStateChangeEvent
            ((QWindowStateChangeEvent *)aQStack_24,*(byte *)(*(int *)(this + 0x14) + 0xc) & 0xf,1);
  *(byte *)(*(int *)(this + 0x14) + 0xc) =
       *(byte *)(*(int *)(this + 0x14) + 0xc) & 0xf0 | param_2 & 0xf;
  QCoreApplication::sendEvent((QObject *)this,aQStack_24);
  QWindowStateChangeEvent::~QWindowStateChangeEvent((QWindowStateChangeEvent *)aQStack_24);
  return;
}
