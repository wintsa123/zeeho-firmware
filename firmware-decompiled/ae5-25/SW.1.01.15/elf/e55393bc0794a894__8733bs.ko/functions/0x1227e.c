// 功能：将调用转交给 FUN_00012034。
// 名称：rtw_lps_ctrl_leave_set_level_cmd
// 地址：0x1227e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_lps_ctrl_leave_set_level_cmd(undefined4 param_1,char param_2,undefined4 param_3)

{
  FUN_00012034(param_1,0xb,(int)param_2,0xffffffff,param_3);
  return;
}
