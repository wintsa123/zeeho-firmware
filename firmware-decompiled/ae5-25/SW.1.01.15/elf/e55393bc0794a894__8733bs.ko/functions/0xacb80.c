// 功能：实现 rtl8733b_init_hal_spec：初始化、分配或创建对象并建立所需关联；调用 rtw_halmac_fill_hal_spec、rtw_macid_ctl_init_sleep_reg、rtw_macid_ctl_init_drop_reg，使用字符串 "rtl8733b"，读写参数对象字段。
// 名称：rtl8733b_init_hal_spec
// 地址：0xacb80
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_init_hal_spec(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  rtw_halmac_fill_hal_spec(*(undefined4 *)(param_1 + 0x14),iVar1 + 0x123d8);
  *(char **)(iVar1 + 0x123d8) = "rtl8733b";
  rtw_dm_ra_mask_hdl[iVar1] = (code)0x80;
  rtw_dm_ra_mask_hdl[iVar1 + 2] = (code)0x3;
  rtw_dm_ra_mask_hdl[iVar1 + 3] = (code)0x3;
  rtw_dm_ra_mask_hdl[iVar1 + 4] = (code)0x1;
  *(undefined1 *)(iVar1 + 0x123e5) = 0x12;
  *(undefined1 *)(iVar1 + 0x123e7) = 2;
  *(undefined1 *)(iVar1 + 0x123e6) = 2;
  rtw_dm_ra_mask_wk_cmd[iVar1] = (code)0x11;
  rtw_dm_ra_mask_wk_cmd[iVar1 + 1] = (code)0x1;
  rtw_dm_ra_mask_wk_cmd[iVar1 + 2] = (code)0x11;
  rtw_dm_ra_mask_wk_cmd[iVar1 + 3] = (code)0x3;
  rtw_dm_ra_mask_wk_cmd[iVar1 + 4] = (code)0xc;
  rtw_dm_ra_mask_wk_cmd[iVar1 + 5] = (code)0x5;
  rtw_dm_ra_mask_wk_cmd[iVar1 + 6] = (code)0x7;
  rtw_dm_ra_mask_wk_cmd[iVar1 + 7] = (code)0x7f;
  *(undefined1 *)(iVar1 + 0x123f0) = 4;
  *(undefined1 *)(iVar1 + 0x123f1) = 7;
  *(undefined1 *)(iVar1 + 0x123f2) = 8;
  *(byte *)(iVar1 + 0x123f3) = *(byte *)(iVar1 + 0x123f3) | 1;
  *(undefined1 *)(iVar1 + 0x123f4) = 0x10;
  *(undefined1 *)(iVar1 + 0x123f5) = 2;
  *(undefined1 *)(iVar1 + 0x123f6) = 0;
  rtw_macid_ctl_init_sleep_reg(*(int *)(param_1 + 0x14) + 0x134,0x4d4,0x488,0x4d0,0x484);
  rtw_macid_ctl_init_drop_reg(*(int *)(param_1 + 0x14) + 0x134,0x1450,0x1454,0x1458,0x145c);
  return;
}
