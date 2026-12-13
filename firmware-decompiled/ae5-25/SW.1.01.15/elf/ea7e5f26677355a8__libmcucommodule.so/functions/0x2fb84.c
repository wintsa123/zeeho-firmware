// 功能：通过过程链接表转发对 MCUCOMModule::mcucom_set_tmp_unit 的调用。
// 名称：mcucom_set_tmp_unit
// 地址：0x2fb84
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall MCUCOMModule::mcucom_set_tmp_unit(MCUCOMModule *this,int param_1)

{
  mcucom_set_tmp_unit(this,param_1);
  return;
}
