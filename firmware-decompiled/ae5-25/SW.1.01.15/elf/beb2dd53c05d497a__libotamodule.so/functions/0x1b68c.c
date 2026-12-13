// 功能：发出 OTAModule 的 upgradeBT960Start 信号。
// 名称：upgradeBT960Start
// 地址：0x1b68c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::upgradeBT960Start() */

void __thiscall OTAModule::upgradeBT960Start(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xf,(void **)0x0);
  return;
}
