// 功能：发出 QDialogButtonBox 的 helpRequested 信号。
// 名称：helpRequested
// 地址：0x418d358c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::helpRequested() */

void __thiscall QDialogButtonBox::helpRequested(QDialogButtonBox *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
