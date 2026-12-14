// 功能：实现 issue_beacon：处理相关业务逻辑；调用 _alloc_mgtxmitframe、printk、update_mgntframe_attrib、_rtw_memset、_rtw_memcpy，使用字符串 "%s%sRTW: %s, alloc mgnt frame fail "，根据条件分支处理，读写参数对象字段。
// 名称：issue_beacon
// 地址：0x31a72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void issue_beacon(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *local_48 [3];
  char local_39;
  uint local_38;
  int local_34;
  undefined4 local_2e;
  undefined2 local_2a;

  local_2e = 0xffffffff;
  local_2a = 0xffff;
  iVar2 = _alloc_mgtxmitframe(param_1 + 0x1098,0);
  if (iVar2 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s, alloc mgnt frame fail\n",&_LC1,&_LC1,"issue_beacon");
    }
  }
  else {
    *(int *)(((uint)local_48 & 0xffffe000) + 4) =
         *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
    update_mgntframe_attrib(param_1,iVar2 + 8);
    *(undefined1 *)(iVar2 + 0x71) = 0x10;
    _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x70);
    iVar7 = *(int *)(iVar2 + 0xd8);
    *(undefined2 *)(iVar7 + 0x30) = 0;
    _rtw_memcpy(iVar7 + 0x34,&local_2e,6);
    _rtw_memcpy(iVar7 + 0x3a,param_1 + 0x47c8,6);
    uVar3 = get_my_bssid(param_1 + 0xb86);
    _rtw_memcpy(iVar7 + 0x40,uVar3,6);
    *(ushort *)(iVar7 + 0x46) = *(ushort *)(iVar7 + 0x46) & 0xf;
    *(ushort *)(iVar7 + 0x30) = *(ushort *)(iVar7 + 0x30) & 0xff03 | 0x80;
    *(undefined4 *)(iVar2 + 0x18) = 0x18;
    if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
      *(undefined4 *)(iVar2 + 0x18) = 0x20;
      uVar3 = rtw_get_beacon_interval_from_ie(param_1 + 0xc12);
      _rtw_memcpy(iVar7 + 0x50,uVar3,2);
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 2;
      uVar3 = rtw_get_capability_from_ie(param_1 + 0xc12);
      _rtw_memcpy(iVar7 + 0x52,uVar3,2);
      piVar1 = (int *)(iVar2 + 0x18);
      *piVar1 = *(int *)(iVar2 + 0x18) + 2;
      local_48[0] = piVar1;
      uVar3 = rtw_set_ie(iVar7 + 0x54,0,*(undefined4 *)(param_1 + 0xb92),param_1 + 0xb96);
      uVar5 = rtw_get_rateset_len(param_1 + 0xbf6);
      uVar6 = uVar5;
      if (7 < uVar5) {
        uVar6 = 8;
      }
      local_48[0] = piVar1;
      uVar3 = rtw_set_ie(uVar3,1,uVar6,param_1 + 0xbf6);
      local_48[0] = piVar1;
      uVar3 = rtw_set_ie(uVar3,3,1,param_1 + 0xbee);
      local_38 = local_38 & 0xffffff00;
      local_34 = 0;
      local_48[0] = piVar1;
      uVar3 = rtw_set_ie(uVar3,6,2,&local_34);
      local_48[0] = piVar1;
      uVar3 = rtw_set_ie(uVar3,0x2a,1,&local_38);
      if (8 < uVar5) {
        local_48[0] = piVar1;
        rtw_set_ie(uVar3,0x32,uVar5 - 8,param_1 + 0xbfe);
      }
    }
    else {
      iVar8 = iVar7 + 0x48;
      local_38 = 0;
      iVar4 = rtw_get_wps_ie(param_1 + 0xc1e,*(int *)(param_1 + 0xc0e) + -0xc,0,&local_38);
      if ((iVar4 == 0 || *(int *)(param_1 + 0x43dc) != 3) || (local_38 == 0)) {
        _rtw_memcpy(iVar8,param_1 + 0xc12,*(undefined4 *)(param_1 + 0xc0e));
        iVar7 = update_hidden_ssid(iVar7 + 0x54,*(int *)(param_1 + 0xc0e) + -0xc,
                                   *(undefined1 *)(param_1 + 0xb21));
        iVar7 = iVar7 + *(int *)(param_1 + 0xc0e);
        iVar8 = iVar8 + iVar7;
        *(int *)(iVar2 + 0x18) = iVar7 + *(int *)(iVar2 + 0x18);
      }
      else {
        iVar7 = param_1 + 0xc12;
        iVar9 = iVar4 - iVar7;
        iVar4 = iVar4 + local_38;
        iVar11 = (*(int *)(param_1 + 0xc0e) - local_38) - iVar9;
        if ((*(char *)(param_1 + 0x4771) == '\0') || (*(char *)(param_1 + 0x4508) != '\x02')) {
          _rtw_memcpy(iVar8,iVar7,local_38 + iVar9);
          iVar7 = local_38 + iVar9;
          iVar10 = iVar8 + iVar7;
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar7;
          *(undefined2 *)(iVar8 + iVar7) = 0x5410;
          *(undefined2 *)(iVar10 + 2) = 0x800;
          *(undefined2 *)(iVar10 + 4) = 0x800;
          *(undefined4 *)(iVar10 + 6) = 0x4f25000;
          *(undefined2 *)(iVar10 + 10) = 0x500;
          *(undefined2 *)(iVar10 + 0xc) = 0x1110;
          *(ushort *)(iVar10 + 0xe) =
               *(ushort *)(param_1 + 0x4438) << 8 | *(ushort *)(param_1 + 0x4438) >> 8;
          _rtw_memcpy(iVar10 + 0x10,param_1 + 0x4418,*(undefined2 *)(param_1 + 0x4438));
          iVar7 = *(ushort *)(param_1 + 0x4438) + 0x10;
          *(char *)(iVar8 + iVar9 + 1) = (char)local_38 + -2 + (char)iVar7;
          *(int *)(iVar2 + 0x18) = iVar7 + *(int *)(iVar2 + 0x18);
          _rtw_memcpy(iVar10 + iVar7,iVar4,iVar11);
          iVar8 = iVar10 + iVar7 + iVar11;
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar11;
        }
        else if ((*(int *)(param_1 + 0x67c) == 0) || (*(int *)(param_1 + 0x680) == 0)) {
          _rtw_memcpy(iVar8);
          iVar8 = iVar8 + *(int *)(param_1 + 0xc0e);
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + *(int *)(param_1 + 0xc0e);
        }
        else {
          _rtw_memcpy(iVar8,iVar7,iVar9);
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar9;
          _rtw_memcpy(iVar8 + iVar9,*(undefined4 *)(param_1 + 0x67c),
                      *(undefined4 *)(param_1 + 0x680));
          iVar8 = iVar8 + iVar9 + *(int *)(param_1 + 0x680);
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + *(int *)(param_1 + 0x680);
          _rtw_memcpy(iVar8,iVar4,iVar11);
          iVar8 = iVar8 + iVar11;
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar11;
        }
      }
      local_39 = '\0';
      iVar7 = rtw_get_wps_ie(*(int *)(iVar2 + 0xd8) + 0x54,*(int *)(iVar2 + 0x18) + -0x24,0,
                             &local_34);
      if ((iVar7 != 0) && (local_34 != 0)) {
        local_48[0] = (int *)0x0;
        rtw_get_wps_attr_content(iVar7,local_34,0x1041,&local_39);
      }
      if (local_39 == '\0') {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffeff;
        rtw_mi_update_iface_status(param_1 + 0x18,0x100);
      }
      else {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x100;
        rtw_mi_update_iface_status(param_1 + 0x18,0x100);
      }
      if (*(int *)(param_1 + 0x43dc) == 3) {
        if ((*(char *)(param_1 + 0x4771) == '\0') || (*(char *)(param_1 + 0x4508) != '\x02')) {
          iVar7 = build_beacon_p2p_ie(param_1 + 0x40f8,iVar8);
        }
        else {
          iVar7 = *(int *)(param_1 + 0x698);
          if (iVar7 != 0 && *(int *)(param_1 + 0x694) != 0) {
            _rtw_memcpy(iVar8,*(int *)(param_1 + 0x694),iVar7);
          }
        }
        *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar7;
        iVar7 = rtw_append_beacon_wfd_ie(param_1,iVar8 + iVar7);
        *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar7;
      }
    }
    *(undefined1 *)(param_1 + 0x6c4) = 0;
    __local_bh_enable_ip(0x31bea,0x200);
    if (*(int *)(iVar2 + 0x18) + 0x30U < 0x201) {
      *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x18);
      if (param_2 < 1) {
        dump_mgntframe(param_1,iVar2);
      }
      else {
        dump_mgntframe_and_wait(param_1,iVar2,param_2);
      }
    }
    else {
      if (1 < rtw_drv_log_level) {
        local_48[0] = (int *)0x200;
        printk("%s%sRTW: ERROR beacon frame too large ,len(%d,%d)\n",&_LC1,&_LC1);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x21b4);
    }
  }
  return;
}
