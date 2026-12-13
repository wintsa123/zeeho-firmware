// 功能：将调用转交给 hal_btcoex_SetManualControl。
// 名称：rtw_btcoex_SetManualControl
// 地址：0x606c8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_SetManualControl
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  hal_btcoex_SetManualControl(param_1,param_2 == 1,param_3,param_4,param_4);
  return;
}
