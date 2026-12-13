// 功能：功能未能确认；检查条件 param_3 == 3。
// 名称：rtw_is_long_cac_range
// 地址：0x480ae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_long_cac_range(uint param_1,uint param_2,int param_3)

{
  if (param_3 == 3) {
    return param_2 < 0x1612 && 0x15e0 < param_1;
  }
  return false;
}
