// 功能：将调用转交给 rtw_ps_processor，不传入参数。
// 名称：power_saving_wk_hdl
// 地址：0x12814
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void power_saving_wk_hdl(void)

{
  rtw_ps_processor();
  return;
}
