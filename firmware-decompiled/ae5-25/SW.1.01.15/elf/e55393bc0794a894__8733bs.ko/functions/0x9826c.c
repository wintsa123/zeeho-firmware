// 功能：功能未能确认；检查条件 param_2 < 7。
// 名称：hal_is_bw_support
// 地址：0x9826c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool hal_is_bw_support(int param_1,uint param_2)

{
  byte bVar1;

  if (param_2 < 7) {
    bVar1 = *(byte *)((int)&_ch_width_to_bw_cap + param_2);
  }
  else {
    bVar1 = 0;
  }
  return ((byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 4] & bVar1) != 0;
}
