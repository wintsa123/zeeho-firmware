// 功能：发出 QDialog 的 rejected 信号。
// 名称：rejected
// 地址：0x419179b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::rejected() */

void __thiscall QDialog::rejected(QDialog *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
