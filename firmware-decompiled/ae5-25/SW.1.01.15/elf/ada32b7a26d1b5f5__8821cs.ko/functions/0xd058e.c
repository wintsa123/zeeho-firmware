// 功能：将调用转交给 rtw_hal_read_rfreg。
// 名称：odm_get_rf_reg
// 地址：0xd058e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_get_rf_reg(undefined4 *param_1)

{
  rtw_hal_read_rfreg(*param_1);
  return;
}
