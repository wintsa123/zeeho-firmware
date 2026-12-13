// 功能：发出 QWidgetResizeHandler 的 activate 信号。
// 名称：activate
// 地址：0x41995b4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetResizeHandler::activate() */

void __thiscall QWidgetResizeHandler::activate(QWidgetResizeHandler *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
