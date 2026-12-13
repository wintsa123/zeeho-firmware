// 功能：通过过程链接表转发对 WifiControl::get_save_wifi_info 的调用。
// 名称：get_save_wifi_info
// 地址：0x45748
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WifiControl::get_save_wifi_info(WifiStaInfo *param_1,int param_2)

{
  get_save_wifi_info(param_1,param_2);
  return;
}
