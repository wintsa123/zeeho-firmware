// 功能：功能未能确认；检查条件 param_2 < 2。
// 名称：hal_is_band_support
// 地址：0x98244
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool hal_is_band_support(int param_1,uint param_2)

{
  byte bVar1;

  if (param_2 < 2) {
    bVar1 = *(byte *)((int)&_band_to_band_cap + param_2);
  }
  else {
    bVar1 = 0;
  }
  return ((byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 3] & bVar1) != 0;
}
