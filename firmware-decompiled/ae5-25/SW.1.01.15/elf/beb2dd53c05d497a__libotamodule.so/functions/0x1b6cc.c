// 功能：发出 OTAModule 的 upgradingSystem 信号。
// 名称：upgradingSystem
// 地址：0x1b6cc
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::upgradingSystem() */

void __thiscall OTAModule::upgradingSystem(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x11,(void **)0x0);
  return;
}
