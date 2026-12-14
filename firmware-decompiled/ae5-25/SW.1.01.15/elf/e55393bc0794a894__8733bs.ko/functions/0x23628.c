// 功能：实现 rtw_set_ie_ch_switch：设置、写入或发送数据；调用 rtw_set_ie。
// 名称：rtw_set_ie_ch_switch
// 地址：0x23628
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_ie_ch_switch
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5)

{
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;

  local_9 = param_5;
  local_b = param_3;
  local_a = param_4;
  rtw_set_ie(param_1,0x25,3,&local_b,param_2);
  return;
}
