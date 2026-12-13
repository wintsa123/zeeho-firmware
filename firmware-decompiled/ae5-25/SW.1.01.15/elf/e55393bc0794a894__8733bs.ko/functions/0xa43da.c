// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_phydm_ops_func_init
// 地址：0xa43da
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_ops_func_init(int param_1)

{
  *(code **)(param_1 + 0x5fec) = record_ra_info;
  return;
}
