// 功能：发出 EasyConnectWidget 的 showScreen 信号。
// 名称：showScreen
// 地址：0x187774
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::showScreen() */

void __thiscall EasyConnectWidget::showScreen(EasyConnectWidget *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,3,(void **)0x0);
  return;
}
