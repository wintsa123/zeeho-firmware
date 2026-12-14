// 功能：实现 rtw_vht_mcs_to_data_rate：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：rtw_vht_mcs_to_data_rate
// 地址：0x428c6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined2 rtw_vht_mcs_to_data_rate(int param_1,int param_2,uint param_3)

{
  if (0xc6 < param_3) {
    param_3 = 199;
  }
  return *(undefined2 *)
          (&VHT_MCS_DATA_RATE + ((param_3 - 0xa0 & 0x3f) + param_2 * 0x28 + param_1 * 0x50) * 2);
}
