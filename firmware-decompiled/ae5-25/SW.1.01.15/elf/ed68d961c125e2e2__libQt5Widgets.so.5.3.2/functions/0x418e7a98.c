// 功能：发出 QMenu 的 aboutToShow 信号。
// 名称：aboutToShow
// 地址：0x418e7a98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::aboutToShow() */

void __thiscall QMenu::aboutToShow(QMenu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
