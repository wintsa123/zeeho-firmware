// 功能：通过 Qt 元对象分发 MCU 通信信号 TIRE_VOLTAGE。
// 名称：MCUCOM_SIGNAL_TIRE_VOLTAGE
// 地址：0x60ac4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOM_SIGNAL_TIRE_VOLTAGE(std::vector<int, std::allocator<int> >) */

void __thiscall MCUCOMModule::MCUCOM_SIGNAL_TIRE_VOLTAGE(MCUCOMModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x3d,&local_10);
  return;
}
