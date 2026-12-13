// 功能：发出 QAction 的 changed 信号。
// 名称：changed
// 地址：0x4186d124
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::changed() */

void __thiscall QAction::changed(QAction *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
