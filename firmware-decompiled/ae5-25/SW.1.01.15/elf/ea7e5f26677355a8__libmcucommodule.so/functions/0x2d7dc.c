// 功能：通过过程链接表转发对 MCUCOMModule::MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE_WARN 的调用。
// 名称：MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE_WARN
// 地址：0x2d7dc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall MCUCOMModule::MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE_WARN(MCUCOMModule *this,int param_1)

{
  MCUCOM_SIGNAL_MCU_UNDER_VOLTAGE_WARN(this,param_1);
  return;
}
