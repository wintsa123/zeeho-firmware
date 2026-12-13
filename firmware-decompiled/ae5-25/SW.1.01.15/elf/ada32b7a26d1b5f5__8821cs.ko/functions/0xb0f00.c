// 功能：将调用转交给 rtl8821c_handle_sw_chnl_and_set_bw。
// 名称：rtl8821c_set_channel_bw
// 地址：0xb0f00
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_set_channel_bw
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  rtl8821c_handle_sw_chnl_and_set_bw(param_1,1,1,param_2,param_3,param_4,param_5,param_2);
  return;
}
