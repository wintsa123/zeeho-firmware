// 功能：发出 QGuiApplication 的 fontDatabaseChanged 信号。
// 名称：fontDatabaseChanged
// 地址：0x41adeb3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::fontDatabaseChanged() */

void __thiscall QGuiApplication::fontDatabaseChanged(QGuiApplication *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
