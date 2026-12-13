// 功能：通过 Qt 元对象分发 MCU 通信信号 DRIVING_TAKEOVER_REMINDER。
// 名称：MCUCOM_SIGNAL_DRIVING_TAKEOVER_REMINDER
// 地址：0x63218
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOM_SIGNAL_DRIVING_TAKEOVER_REMINDER(int) */

void __thiscall
MCUCOMModule::MCUCOM_SIGNAL_DRIVING_TAKEOVER_REMINDER(MCUCOMModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x10f,&local_10);
  return;
}
