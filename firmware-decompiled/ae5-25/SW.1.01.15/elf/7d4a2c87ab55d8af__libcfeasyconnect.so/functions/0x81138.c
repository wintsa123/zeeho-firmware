// 功能：发出 EasyConnectWidget 的 switch2Home 信号。
// 名称：switch2Home
// 地址：0x81138
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::switch2Home() */

void __thiscall EasyConnectWidget::switch2Home(EasyConnectWidget *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
