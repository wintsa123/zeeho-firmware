// 功能：将调用转交给 rtw_chset_is_chbw_non_ocp。
// 名称：rtw_chset_is_ch_non_ocp
// 地址：0x2cd6a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_chset_is_ch_non_ocp
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_chset_is_chbw_non_ocp(param_1,param_2,0,0,param_4);
  return;
}
