// 功能：发出 QTextBrowser 的 historyChanged 信号。
// 名称：historyChanged
// 地址：0x418feab8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::historyChanged() */

void __thiscall QTextBrowser::historyChanged(QTextBrowser *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
