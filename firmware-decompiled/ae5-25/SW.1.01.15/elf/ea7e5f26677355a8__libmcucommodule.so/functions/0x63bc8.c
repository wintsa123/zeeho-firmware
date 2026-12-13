// 功能：通过 Qt 元对象分发 MCU 通信信号 CUSTOM_WALLPAPER_TRANSFER_REQUEST。
// 名称：MCUCOM_SIGNAL_CUSTOM_WALLPAPER_TRANSFER_REQUEST
// 地址：0x63bc8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOM_SIGNAL_CUSTOM_WALLPAPER_TRANSFER_REQUEST() */

void __thiscall MCUCOMModule::MCUCOM_SIGNAL_CUSTOM_WALLPAPER_TRANSFER_REQUEST(MCUCOMModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x144,(void **)0x0);
  return;
}
