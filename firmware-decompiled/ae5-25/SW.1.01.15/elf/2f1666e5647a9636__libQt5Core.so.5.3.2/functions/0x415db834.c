// 功能：发出 QCoreApplication 的 applicationNameChanged 信号。
// 名称：applicationNameChanged
// 地址：0x415db834
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::applicationNameChanged() */

void __thiscall QCoreApplication::applicationNameChanged(QCoreApplication *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
