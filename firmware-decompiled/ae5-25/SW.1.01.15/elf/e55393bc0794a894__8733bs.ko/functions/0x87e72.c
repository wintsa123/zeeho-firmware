// 功能：实现 proc_get_rx_info_msg：查询、读取或获取所需数据；调用 rtw_hal_set_odm_var，读写参数对象字段。
// 名称：proc_get_rx_info_msg
// 地址：0x87e72
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_rx_info_msg(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_hal_set_odm_var(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),5,param_1,0,param_4);
  return 0;
}
