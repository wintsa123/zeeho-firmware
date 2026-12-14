// 功能：实现 rtw_update_bcn_keys_of_network：设置、写入或发送数据；调用 rtw_get_bcn_keys_from_bss，读写参数对象字段。
// 名称：rtw_update_bcn_keys_of_network
// 地址：0x410fa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_update_bcn_keys_of_network(int param_1)

{
  int iVar1;

  iVar1 = rtw_get_bcn_keys_from_bss(param_1 + 0x69,param_1 + 0x20);
  *(bool *)(param_1 + 0x68) = iVar1 != 0;
  return;
}
