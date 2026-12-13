// 功能：发出 QGraphicsWidget 的 layoutChanged 信号。
// 名称：layoutChanged
// 地址：0x41996d5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::layoutChanged() */

void __thiscall QGraphicsWidget::layoutChanged(QGraphicsWidget *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
