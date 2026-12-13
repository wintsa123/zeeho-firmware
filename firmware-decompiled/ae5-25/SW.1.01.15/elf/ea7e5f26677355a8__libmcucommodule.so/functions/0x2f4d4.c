// 功能：通过过程链接表转发对 MCUCOMModule::mcucom_signal_auto_shutdown 的调用。
// 名称：mcucom_signal_auto_shutdown
// 地址：0x2f4d4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall MCUCOMModule::mcucom_signal_auto_shutdown(MCUCOMModule *this,int param_1)

{
  mcucom_signal_auto_shutdown(this,param_1);
  return;
}
