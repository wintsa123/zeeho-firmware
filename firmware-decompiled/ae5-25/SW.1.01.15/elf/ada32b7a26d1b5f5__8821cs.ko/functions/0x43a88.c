// 功能：将调用转交给 rtw_ps_cmd，不传入参数。
// 名称：pwr_state_check_handler
// 地址：0x43a88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void pwr_state_check_handler(void)

{
  rtw_ps_cmd();
  return;
}
