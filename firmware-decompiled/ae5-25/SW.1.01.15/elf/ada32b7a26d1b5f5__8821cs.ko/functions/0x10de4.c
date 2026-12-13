// 功能：功能未能确认；可见对 _rtw_memset 的调用。
// 名称：rtw_init_sitesurvey_parm
// 地址：0x10de4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_sitesurvey_parm(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memset(param_2,0,0x2f0,param_4,param_4);
  *param_2 = *(undefined4 *)(param_1 + 0x628);
  return;
}
