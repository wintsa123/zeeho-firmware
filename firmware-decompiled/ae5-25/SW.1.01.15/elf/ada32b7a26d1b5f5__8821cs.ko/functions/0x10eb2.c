// 功能：实现 rtw_joinbss_cmd：处理相关业务逻辑；调用 dbg_rtw_zmalloc、rtw_mi_update_iface_status、warn_slowpath_null、check_assoc_AP、rtw_phydm_update_ap_vendor_ie，使用字符串 "rtw_joinbss_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_joinbss_cmd
// 地址：0x10eb2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_joinbss_cmd(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int local_2c [2];

  iVar6 = *(int *)(param_2 + 0xd5);
  iVar7 = *(int *)(param_1 + 0x14);
  iVar2 = dbg_rtw_zmalloc(0x28,1,"rtw_joinbss_cmd",0x42f);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x18);
    if ((uVar5 & 0x28) == 0) {
      if (iVar6 == 0) {
        *(uint *)(param_1 + 0x18) = uVar5 | 0x20;
        rtw_mi_update_iface_status(param_1 + 0x18,0x20);
      }
      else if (iVar6 == 1) {
        *(uint *)(param_1 + 0x18) = uVar5 | 8;
        rtw_mi_update_iface_status(param_1 + 0x18,8);
      }
      else {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_cmd.c",0x44d);
      }
    }
    iVar6 = param_2 + 0xf5;
    uVar1 = check_assoc_AP(iVar6,*(undefined4 *)(param_2 + 0xf1));
    *(undefined1 *)(param_1 + 0xb0e) = uVar1;
    rtw_phydm_update_ap_vendor_ie(param_1);
    if (*(char *)(param_1 + 0xb0e) == '\x03') {
      get_vht_bf_cap(iVar6,*(undefined4 *)(param_2 + 0xf1),param_1 + 0x5c5);
    }
    iVar3 = dbg_rtw_zmalloc(0x394,1,"rtw_joinbss_cmd",0x461);
    if (iVar3 == 0) {
      dbg_rtw_mfree(iVar2,0x28,1,"rtw_joinbss_cmd",0x464);
      uVar1 = 0;
    }
    else {
      _rtw_memset(iVar3,0,0x394);
      _rtw_memcpy(iVar3,param_2 + 0x69,*(int *)(param_2 + 0xf1) + 0x94);
      *(char *)(param_1 + 0x23e0) = (char)*(undefined4 *)(iVar3 + 0x88);
      uVar5 = *(int *)(iVar3 + 0x88) - 0xc;
      if (0xfe < uVar5) {
        uVar5 = 0xff;
      }
      _rtw_memcpy(param_1 + 0x23e1,iVar3 + 0x98,uVar5);
      *(undefined1 *)(iVar3 + 0x88) = 0;
      *(undefined1 *)(iVar3 + 0x89) = 0;
      *(undefined1 *)(iVar3 + 0x8a) = 0;
      *(undefined1 *)(iVar3 + 0x8b) = 0;
      if (*(int *)(param_1 + 0x510) == 0) {
        _rtw_memcpy(param_1 + 0x94,param_2 + 0x6d,6);
      }
      iVar8 = iVar3 + 0x8c;
      _rtw_memcpy(iVar8,iVar6,0xc);
      *(undefined1 *)(iVar3 + 0x88) = 0xc;
      *(undefined1 *)(iVar3 + 0x89) = 0;
      *(undefined1 *)(iVar3 + 0x8a) = 0;
      *(undefined1 *)(iVar3 + 0x8b) = 0;
      iVar4 = rtw_restruct_sec_ie(param_1,iVar3 + 0x98);
      *(int *)(iVar3 + 0x88) = *(int *)(iVar3 + 0x88) + iVar4;
      *(undefined4 *)(param_1 + 0x564) = 0;
      if (*(char *)(param_1 + 0x2afa) != '\0') {
        local_2c[0] = rtw_restruct_wmm_ie(param_1,iVar6,iVar8,*(undefined4 *)(param_2 + 0xf1),
                                          *(undefined4 *)(iVar3 + 0x88));
        bVar9 = local_2c[0] != *(int *)(iVar3 + 0x88);
        if (bVar9) {
          *(int *)(iVar3 + 0x88) = local_2c[0];
        }
        *(uint *)(param_1 + 0x564) = (uint)bVar9;
      }
      *(undefined1 *)(param_1 + 0x574) = 0;
      if ((*(char *)(param_1 + 0x2eb8) != '\0') && ((*(byte *)(param_1 + 0x2ada) & 0x18) != 0)) {
        iVar4 = rtw_get_ie(param_2 + 0x101,0x2d,local_2c,*(int *)(param_2 + 0xf1) + -0xc);
        if ((iVar4 != 0) && (local_2c[0] != 0)) {
          uVar5 = *(uint *)(param_1 + 0x1754);
          bVar9 = 4 < uVar5;
          if (uVar5 != 5) {
            bVar9 = uVar5 != 1;
          }
          if (bVar9 && (uVar5 != 5 && uVar5 != 2)) {
            rtw_ht_use_default_setting(param_1);
            rtw_restructure_ht_ie
                      (param_1,param_2 + 0x101,iVar8,*(int *)(param_2 + 0xf1) + -0xc,iVar3 + 0x88,
                       *(uint *)(param_2 + 0xd1) & 0xff,0);
          }
        }
      }
      *(undefined1 *)(param_1 + 0x5bd) = 0;
      if (((((*(char *)(param_1 + 0x574) != '\0') && (*(char *)(param_1 + 0x2ed5) != '\0')) &&
           ((*(byte *)(param_1 + 0x2ada) & 0x40) != 0)) && ((*(byte *)(iVar7 + 0x682) & 1) != 0)) &&
         ((0xe < *(uint *)(param_2 + 0xd1) ||
          ((*(char *)(param_1 + 0x2ed6) != '\0' && (*(char *)(param_1 + 0x2edb) == '\0')))))) {
        rtw_restructure_vht_ie(param_1,iVar6,iVar8,*(undefined4 *)(param_2 + 0xf1),iVar3 + 0x88,0);
      }
      rtw_append_extended_cap(param_1,iVar8,iVar3 + 0x88);
      *(undefined4 *)(iVar2 + 0xc) = 0x394;
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0;
      *(int *)(iVar2 + 8) = iVar3;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
    }
  }
  return uVar1;
}
