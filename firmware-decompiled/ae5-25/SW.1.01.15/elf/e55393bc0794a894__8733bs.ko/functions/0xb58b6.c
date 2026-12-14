// 功能：实现 rtw_halmac_config_rx_info：处理相关业务逻辑；调用 rtw_hal_get_hwreg，读写参数对象字段，返回处理结果。
// 名称：rtw_halmac_config_rx_info
// 地址：0xb58b6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_config_rx_info(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x104))();
  rtw_hal_get_hwreg(*(undefined4 *)(param_1 + 0xf8),10,0);
  return -(uint)(iVar1 != 0);
}
