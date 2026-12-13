// 功能：将调用转交给 FUN_00091da8。
// 名称：rtw_hal_macid_wakeup
// 地址：0x935b6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_macid_wakeup
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00091da8(param_1,param_2,0,param_4,param_4);
  return;
}
