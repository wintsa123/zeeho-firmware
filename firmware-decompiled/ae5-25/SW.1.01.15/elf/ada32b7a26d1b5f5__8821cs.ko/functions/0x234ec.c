// 功能：实现 rtw_set_ie_secondary_ch_offset：设置、写入或发送数据；调用 rtw_set_ie。
// 名称：rtw_set_ie_secondary_ch_offset
// 地址：0x234ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_set_ie_secondary_ch_offset(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_9 [5];

  local_9[0] = param_3;
  rtw_set_ie(param_1,0x3e,1,local_9,param_2);
  return;
}
