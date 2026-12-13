// 功能：发出 QInputMethod 的 localeChanged 信号。
// 名称：localeChanged
// 地址：0x41aea914
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::localeChanged() */

void __thiscall QInputMethod::localeChanged(QInputMethod *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,(void **)0x0);
  return;
}
