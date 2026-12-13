// 功能：将调用转交给 rtw_set_chplan_cmd。
// 名称：rtw_set_channel_plan
// 地址：0x2328a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_channel_plan
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_set_chplan_cmd(param_1,2,param_2,param_3,param_4);
  return;
}
