// 功能：发出 QValidator 的 changed 信号。
// 名称：changed
// 地址：0x41bc265c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QValidator::changed() */

void __thiscall QValidator::changed(QValidator *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
