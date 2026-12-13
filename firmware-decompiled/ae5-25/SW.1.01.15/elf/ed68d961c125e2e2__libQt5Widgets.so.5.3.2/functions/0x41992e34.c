// 功能：发出 QAbstractButton 的 released 信号。
// 名称：released
// 地址：0x41992e34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::released() */

void __thiscall QAbstractButton::released(QAbstractButton *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
