// 功能：功能未能确认；可见对 _rtw_memset、_rtw_init_queue 的调用。
// 名称：rtw_st_ctl_init
// 地址：0x4d794
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_st_ctl_init(int param_1)

{
  _rtw_memset(param_1,0,8);
  _rtw_init_queue(param_1 + 8);
  return;
}
