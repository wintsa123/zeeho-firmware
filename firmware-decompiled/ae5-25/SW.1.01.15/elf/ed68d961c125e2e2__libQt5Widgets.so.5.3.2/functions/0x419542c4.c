// 功能：发出 QGraphicsObject 的 parentChanged 信号。
// 名称：parentChanged
// 地址：0x419542c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsObject::parentChanged() */

void __thiscall QGraphicsObject::parentChanged(QGraphicsObject *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
