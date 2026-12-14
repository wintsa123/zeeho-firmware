// 功能：实现 rtw_set_acs_sitesurvey：设置、写入或发送数据；调用 block、rtw_mi_get_ch_setting_union、_rtw_memset、rtw_set_802_11_bssid_list_scan，操作全局量 LAB_00022e6a、LAB_00022e80，根据条件分支处理，包含循环遍历。
// 名称：rtw_set_acs_sitesurvey
// 地址：0x22dc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022eaa) */
/* WARNING: Removing unreachable block (ram,0x00022e4e) */
/* WARNING: Removing unreachable block (ram,0x00022e44) */
/* WARNING: Removing unreachable block (ram,0x00022e9a) */
/* WARNING: Removing unreachable block (ram,0x00022ed2) */

undefined4 rtw_set_acs_sitesurvey(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  code *local_32c;
  code *local_328;
  code *local_324;
  char local_319;
  undefined4 local_318;
  byte local_313;
  undefined4 auStack_310 [184];
  undefined1 local_2d;
  undefined1 local_2c;

  iVar8 = *(int *)(param_1 + 0x14);
  iVar2 = rtw_mi_get_ch_setting_union(param_1,&local_319,0);
  if (iVar2 == 0) {
    return 0;
  }
  _rtw_memset(&local_318,0,0x2f0);
  local_318 = 0;
  local_2d = 0;
  local_2c = 1;
  local_32c = center_chs_2g_num;
  local_328 = center_chs_2g;
  local_324 = center_chs_5g_num;
  iVar2 = 0;
  uVar9 = 1;
  do {
    if (iVar2 == 0) {
      pcVar5 = local_32c;
      pcVar7 = local_328;
      if (*(char *)(iVar8 + 0xac6) != '\0') {
LAB_00022e6a:
        if (iVar2 != 1 && (byte)(local_319 - 0x24U) < 0x8e) goto LAB_00022e80;
      }
LAB_00022ee8:
      uVar4 = (*pcVar5)(0);
      if (0 < (int)uVar4) {
        uVar6 = 0;
        do {
          if (0x32 < local_313) break;
          uVar1 = (*pcVar7)(0,uVar6 & 0xff);
          *(undefined2 *)(auStack_310 + (local_313 + 0x29) * 2 + -1) = uVar1;
          auStack_310[(local_313 + 0x29) * 2] = 2;
          local_313 = local_313 + 1;
          uVar6 = uVar6 + 1;
        } while (uVar6 != uVar4);
      }
    }
    else if (iVar2 == 1) {
      pcVar5 = local_324;
      if (*(char *)(iVar8 + 0xac6) == '\0') {
        pcVar7 = center_chs_5g;
        goto LAB_00022ee8;
      }
      if (0xd < (byte)(local_319 - 1U)) {
        pcVar7 = center_chs_5g;
        goto LAB_00022e6a;
      }
    }
LAB_00022e80:
    if (1 < uVar9) {
      uVar3 = rtw_set_802_11_bssid_list_scan(param_1,&local_318);
      return uVar3;
    }
    iVar2 = iVar2 + 1;
    uVar9 = uVar9 + 1;
  } while( true );
}
