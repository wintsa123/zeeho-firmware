// 功能：将调用转交给 FUN_0003bedc。
// 名称：rtw_mi_buddy_reset_drv_sw
// 地址：0x3ced2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_reset_drv_sw
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0003bedc(param_1,1,0,_rtw_mi_reset_drv_sw,param_4);
  return;
}
