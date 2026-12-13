// 功能：将调用转交给 rtw_hal_update_ra_mask。
// 名称：Update_RA_Entry
// 地址：0x402a6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void Update_RA_Entry(undefined4 param_1,undefined4 param_2)

{
  rtw_hal_update_ra_mask(param_2);
  return;
}
