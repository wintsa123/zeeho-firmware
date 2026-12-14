// 功能：实现 hal_largest_bw：处理相关业务逻辑；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal_com.c"，并访问全局量 LAB_000983a4，根据条件分支处理。
// 名称：hal_largest_bw
// 地址：0x9836c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint hal_largest_bw(int param_1,uint param_2)

{
  code cVar1;
  byte *pbVar2;

  if (param_2 != 0) {
    cVar1 = rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 4];
    pbVar2 = (byte *)((int)&_ch_width_to_bw_cap + param_2);
    do {
      if ((param_2 < 7) && (((byte)cVar1 & *pbVar2) != 0)) goto LAB_000983a4;
      pbVar2 = pbVar2 + -1;
      param_2 = param_2 - 1 & 0xff;
    } while (param_2 != 0);
  }
  cVar1 = rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 4];
  param_2 = 0;
LAB_000983a4:
  if ((*(byte *)((int)&_ch_width_to_bw_cap + param_2) & (byte)cVar1) == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com.c",0x3f3e);
  }
  return param_2;
}
