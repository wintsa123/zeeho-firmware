// 功能：功能未能确认；可见对 rtw_chplan_is_chbw_valid 的调用。
// 名称：rtw_country_chplan_is_chbw_valid
// 地址：0x48c9c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_country_chplan_is_chbw_valid
               (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined1 param_5,
               undefined1 param_6,undefined1 param_7,undefined4 param_8)

{
  if ((param_4 < 2) || ((*(byte *)(param_1 + 5) & 1) != 0)) {
    rtw_chplan_is_chbw_valid
              (*(undefined1 *)(param_1 + 2),0,param_2,param_3,param_4,param_5,param_6,param_7,
               param_8);
  }
  return;
}
