// 功能：通过过程链接表转发对 MCUCOMModule::mcucom_set_system_send 的调用。
// 名称：mcucom_set_system_send
// 地址：0x2edf4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall MCUCOMModule::mcucom_set_system_send(MCUCOMModule *this,ushort param_1)

{
  mcucom_set_system_send(this,param_1);
  return;
}
