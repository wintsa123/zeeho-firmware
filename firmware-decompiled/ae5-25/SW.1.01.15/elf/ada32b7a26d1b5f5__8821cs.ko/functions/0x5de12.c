// 功能：功能未能确认；可见对 _rtw_memcpy 的调用。
// 名称：rtw_init_wifidirect_addrs
// 地址：0x5de12
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_wifidirect_addrs(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_2 != 0) {
    _rtw_memcpy(param_1 + 0x43e8,param_2,6,param_4,param_4);
  }
  if (param_3 != 0) {
    _rtw_memcpy(param_1 + 0x43ee,param_3,6);
  }
  return;
}
