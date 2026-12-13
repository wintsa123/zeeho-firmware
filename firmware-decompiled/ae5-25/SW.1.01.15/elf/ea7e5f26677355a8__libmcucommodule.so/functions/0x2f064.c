// 功能：通过过程链接表转发对 MCUCOMModule::send_weather_info 的调用。
// 名称：send_weather_info
// 地址：0x2f064
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall MCUCOMModule::send_weather_info(MCUCOMModule *this,uchar *param_1,int param_2)

{
  send_weather_info(this,param_1,param_2);
  return;
}
