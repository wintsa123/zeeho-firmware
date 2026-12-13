// 功能：初始化 mlme_ext_timer。
// 名称：init_mlme_ext_timer
// 地址：0x2e024
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void init_mlme_ext_timer(int param_1)

{
  rtw_init_timer(param_1 + 0xf1c,param_1,survey_timer_hdl,param_1);
  rtw_init_timer(param_1 + 0xf3c,param_1,link_timer_hdl,param_1);
  rtw_init_timer(param_1 + 0xf94,*(undefined4 *)(param_1 + 0x46a4),csa_timer_hdl,param_1);
  return;
}
