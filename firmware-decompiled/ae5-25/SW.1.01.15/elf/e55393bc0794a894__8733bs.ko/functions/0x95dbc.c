// 功能：将调用转交给 _rtw_write8。
// 名称：rtw_hal_update_uapsd_tid
// 地址：0x95dbc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_update_uapsd_tid(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_write8(param_1,0x693,~*(byte *)(param_1 + 0x56a),param_4,param_4);
  return;
}
