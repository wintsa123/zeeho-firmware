// 功能：发出 OTAModule 的 registerDeviceSuccess 信号。
// 名称：registerDeviceSuccess
// 地址：0x1b494
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::registerDeviceSuccess() */

void __thiscall OTAModule::registerDeviceSuccess(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
