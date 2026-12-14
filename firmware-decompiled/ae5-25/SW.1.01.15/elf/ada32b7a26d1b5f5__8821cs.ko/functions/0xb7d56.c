// 功能：实现 rtw_halmac_config_rx_info：处理相关业务逻辑；调用 rtw_hal_get_hwreg，读写参数对象字段，返回处理结果。
// 名称：rtw_halmac_config_rx_info
// 地址：0xb7d56
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_config_rx_info(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x104))();
  rtw_hal_get_hwreg(*(undefined4 *)(param_1 + 0x104),10,0);
  return -(uint)(iVar1 != 0);
}
