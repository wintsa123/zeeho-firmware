// 功能：实现 _rtw_mi_netif_carrier_off：处理相关业务逻辑；调用 netif_carrier_off，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_rtw_mi_netif_carrier_off
// 地址：0x3c058
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_netif_carrier_off(int param_1)

{
  if (*(int *)(param_1 + 0x46a4) != 0) {
    netif_carrier_off();
  }
  return 1;
}
