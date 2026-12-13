// 功能：通过 Qt 元对象分发 MCU 通信信号 CAR_AUTO_HEADLIGHT。
// 名称：MCUCOM_SIGNAL_CAR_AUTO_HEADLIGHT
// 地址：0x60924
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOM_SIGNAL_CAR_AUTO_HEADLIGHT(int) */

void __thiscall MCUCOMModule::MCUCOM_SIGNAL_CAR_AUTO_HEADLIGHT(MCUCOMModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x34,&local_10);
  return;
}
