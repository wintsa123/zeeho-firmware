// 功能：发出 OTAModule 的 signal_showScreen 信号。
// 名称：signal_showScreen
// 地址：0x1b9b0
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::signal_showScreen() */

void __thiscall OTAModule::signal_showScreen(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x23,(void **)0x0);
  return;
}
