// 功能：实现 rtw_restructure_vht_ie：处理相关业务逻辑；调用 rtw_vht_use_default_setting、rtw_get_ie、rtw_build_vht_cap_ie、rtw_set_ie、hal_largest_bw，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_vht.c"，并访问全局量 LAB_00043504，根据条件分支处理。
// 名称：rtw_restructure_vht_ie
// 地址：0x434d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
rtw_restructure_vht_ie(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int local_2c [2];

  iVar7 = *(int *)(param_1 + 0x14);
  rtw_vht_use_default_setting();
  param_2 = param_2 + 0xc;
  param_4 = param_4 + -0xc;
  iVar3 = rtw_get_ie(param_2,0x3d,local_2c,param_4);
  if (((((iVar3 == 0) || (local_2c[0] != 0x16)) ||
       (iVar4 = rtw_get_ie(param_2,0xbf,local_2c,param_4), iVar4 == 0)) ||
      ((local_2c[0] != 0xc || (iVar4 = rtw_get_ie(param_2,0xc0,local_2c,param_4), iVar4 == 0)))) ||
     (local_2c[0] != 5)) goto LAB_00043504;
  iVar7 = iVar7 + 0x68c;
  iVar5 = rtw_build_vht_cap_ie(param_1,*param_5 + param_3);
  iVar9 = *param_5;
  *param_5 = iVar9 + iVar5;
  iVar5 = iVar9 + iVar5 + param_3;
  rtw_set_ie(iVar5,0xc0,5,iVar4 + 2,param_5);
  uVar2 = *(undefined1 *)(iVar3 + 2);
  uVar6 = hal_largest_bw(param_1,*(byte *)(param_1 + 0x2eb9) >> 4);
  if (uVar6 != 0) {
    bVar1 = *(byte *)(iVar3 + 3);
    uVar8 = (bVar1 & 7) >> 2;
    if ((bVar1 & 4) != 0) {
      uVar10 = bVar1 & 3;
      uVar11 = 1;
      if (uVar10 != 1) {
        if (uVar10 != 3) goto LAB_000435c2;
        uVar11 = 2;
      }
      if (*(byte *)(iVar4 + 2) - 1 < 3) {
        uVar8 = 2;
      }
      if (uVar6 <= uVar8) {
        uVar8 = uVar6;
      }
      uVar8 = uVar8 & 0xff;
      do {
        if (param_6 == 0) {
          iVar3 = rtw_chset_is_chbw_valid(iVar7,uVar2,uVar8,uVar11,1,1);
          if (iVar3 != 0) goto LAB_000435e6;
        }
        else {
          iVar3 = rtw_country_chplan_is_chbw_valid
                            (param_6,1,uVar2,uVar8,uVar11,1,1,param_1 + 0x2ab0);
          if (iVar3 != 0) goto LAB_00043698;
        }
        uVar8 = uVar8 - 1 & 0xff;
      } while (uVar8 != 0);
    }
  }
LAB_000435c2:
  uVar8 = 0;
  uVar11 = 0;
  if (param_6 == 0) {
LAB_000435e6:
    iVar3 = rtw_chset_is_chbw_valid(iVar7,uVar2,uVar8,uVar11,1,1);
    if (iVar3 == 0) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_vht.c",0x432);
    }
  }
  else {
    uVar8 = 0;
    uVar11 = 0;
LAB_00043698:
    iVar3 = rtw_country_chplan_is_chbw_valid(param_6,1,uVar2,uVar8,uVar11,1,1,param_1 + 0x2ab0);
    if ((iVar3 == 0) &&
       (warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_vht.c",0x431), param_6 == 0))
    goto LAB_000435e6;
  }
  if (uVar8 < 2) {
    *(undefined1 *)(iVar5 + 2) = 0;
    *(undefined1 *)(iVar5 + 3) = 0;
    *(undefined1 *)(iVar5 + 4) = 0;
  }
  else if (uVar8 == 2) {
    uVar2 = rtw_get_center_ch(uVar2,2,uVar11);
    *(undefined1 *)(iVar5 + 2) = 1;
    *(undefined1 *)(iVar5 + 3) = uVar2;
    *(undefined1 *)(iVar5 + 4) = 0;
  }
  else {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s(%s) unsupported BW:%u\n",&_LC2,&_LC2,"rtw_restructure_vht_ie",
             *(undefined4 *)(param_1 + 0x46a4),uVar8);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_vht.c",0x443);
  }
  iVar3 = rtw_build_vht_op_mode_notify_ie(param_1,*param_5 + param_3,uVar8);
  *param_5 = *param_5 + iVar3;
  *(undefined1 *)(param_1 + 0x5bd) = 1;
LAB_00043504:
  return *(undefined1 *)(param_1 + 0x5bd);
}
