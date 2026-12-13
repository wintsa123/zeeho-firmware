// 功能：通过 Qt 元对象分发 MCU 通信信号 WIFI_DRIVER_START_FINISHED。
// 名称：MCUCOM_SIGNAL_WIFI_DRIVER_START_FINISHED
// 地址：0x63ba4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOM_SIGNAL_WIFI_DRIVER_START_FINISHED() */

void __thiscall MCUCOMModule::MCUCOM_SIGNAL_WIFI_DRIVER_START_FINISHED(MCUCOMModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x143,(void **)0x0);
  return;
}
