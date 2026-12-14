// 功能：实现 issue_probersp：处理相关业务逻辑；调用 rtw_rfctl_is_tx_blocked_by_ch_waiting、_alloc_mgtxmitframe、printk、update_mgntframe_attrib、_rtw_memset，使用字符串 "%s%sRTW: %s, alloc mgnt frame fail "，根据条件分支处理，读写参数对象字段。
// 名称：issue_probersp
// 地址：0x31efc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void issue_probersp(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint local_330 [193];
  uint local_2c [2];

  if (param_2 == 0) {
    return;
  }
  iVar2 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x670);
  if (iVar2 == 0) {
    iVar2 = _alloc_mgtxmitframe(param_1 + 0x1098,0);
    if (iVar2 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s, alloc mgnt frame fail\n",&_LC1,&_LC1,"issue_probersp");
      }
    }
    else {
      update_mgntframe_attrib(param_1,iVar2 + 8);
      _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x70);
      iVar7 = *(int *)(iVar2 + 0xd8);
      *(undefined2 *)(iVar7 + 0x30) = 0;
      _rtw_memcpy(iVar7 + 0x34,param_2,6);
      _rtw_memcpy(iVar7 + 0x3a,param_1 + 0x47c8,6);
      _rtw_memcpy(iVar7 + 0x40,param_1 + 0xb8a,6);
      *(ushort *)(iVar7 + 0x46) = *(ushort *)(iVar7 + 0x46) & 0xf | *(short *)(param_1 + 0x70c) << 4
      ;
      *(short *)(param_1 + 0x70c) = *(short *)(param_1 + 0x70c) + 1;
      *(ushort *)(iVar7 + 0x30) = *(ushort *)(iVar7 + 0x30) & 0xff03 | 0x50;
      *(undefined2 *)(iVar2 + 0x14) = 0x18;
      *(undefined4 *)(iVar2 + 0x18) = 0x18;
      if (*(uint *)(param_1 + 0xc0e) < 0x301) {
        if ((*(uint *)(param_1 + 0xa5c) & 3) == 3) {
          iVar7 = iVar7 + 0x48;
          iVar5 = rtw_get_wps_ie(param_1 + 0xc1e,*(uint *)(param_1 + 0xc0e) - 0xc,0,local_2c);
          uVar6 = local_2c[0];
          if ((*(int *)(param_1 + 0x684) == 0 || iVar5 == 0) || (local_2c[0] == 0)) {
            _rtw_memcpy(iVar7,param_1 + 0xc12,*(undefined4 *)(param_1 + 0xc0e));
            iVar7 = iVar7 + *(int *)(param_1 + 0xc0e);
            *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + *(int *)(param_1 + 0xc0e);
          }
          else {
            iVar9 = iVar5 - (param_1 + 0xc12);
            iVar8 = *(int *)(param_1 + 0xc0e) - local_2c[0];
            _rtw_memcpy(iVar7,param_1 + 0xc12,iVar9);
            iVar7 = iVar7 + iVar9;
            *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar9;
            local_2c[0] = (uint)*(byte *)(*(int *)(param_1 + 0x684) + 1);
            if (iVar9 + local_2c[0] + 2 < 0x301) {
              _rtw_memcpy(iVar7);
              iVar7 = iVar7 + local_2c[0] + 2;
              *(uint *)(iVar2 + 0x18) = local_2c[0] + 2 + *(int *)(iVar2 + 0x18);
            }
            if (local_2c[0] + 2 + iVar8 < 0x301) {
              iVar8 = iVar8 - iVar9;
              _rtw_memcpy(iVar7,iVar5 + uVar6,iVar8);
              iVar7 = iVar7 + iVar8;
              *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar8;
            }
          }
          iVar5 = rtw_get_ie(*(int *)(iVar2 + 0xd8) + 0x54,0,local_330,
                             (iVar7 - *(int *)(iVar2 + 0xd8)) + -0x54);
          uVar6 = local_330[0];
          iVar8 = *(int *)(param_1 + 0xb92);
          if (iVar8 != 0 && iVar5 != 0) {
            iVar9 = iVar5 + 2;
            uVar4 = iVar7 - iVar9;
            if (0x300 < uVar4) {
              if (rtw_drv_log_level < 3) {
                uVar4 = 0x300;
              }
              else {
                printk("%s%sRTW: WARN %s(%s) remainder_ielen > MAX_IE_SZ\n",&_LC1,&_LC1,
                       "issue_probersp",*(undefined4 *)(param_1 + 0x46a4));
                uVar4 = 0x300;
              }
            }
            iVar8 = iVar8 - uVar6;
            _rtw_memcpy(local_330 + 1,iVar9,uVar4);
            _rtw_memcpy(iVar9 + iVar8,local_330 + 1,uVar4);
            *(char *)(iVar5 + 1) = (char)*(undefined4 *)(param_1 + 0xb92);
            _rtw_memcpy(iVar9,param_1 + 0xb96,*(undefined4 *)(param_1 + 0xb92));
            iVar7 = iVar7 + iVar8;
            *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar8;
          }
        }
        else {
          *(undefined4 *)(iVar2 + 0x18) = 0x20;
          uVar3 = rtw_get_beacon_interval_from_ie(param_1 + 0xc12);
          _rtw_memcpy(iVar7 + 0x50,uVar3,2);
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 2;
          uVar3 = rtw_get_capability_from_ie(param_1 + 0xc12);
          _rtw_memcpy(iVar7 + 0x52,uVar3,2);
          piVar1 = (int *)(iVar2 + 0x18);
          *piVar1 = *(int *)(iVar2 + 0x18) + 2;
          uVar3 = rtw_set_ie(iVar7 + 0x54,0,*(undefined4 *)(param_1 + 0xb92),param_1 + 0xb96,piVar1)
          ;
          uVar4 = rtw_get_rateset_len(param_1 + 0xbf6);
          uVar6 = uVar4;
          if (7 < uVar4) {
            uVar6 = 8;
          }
          uVar3 = rtw_set_ie(uVar3,1,uVar6,param_1 + 0xbf6,piVar1);
          iVar7 = rtw_set_ie(uVar3,3,1,param_1 + 0xbee,piVar1);
          if ((*(uint *)(param_1 + 0xa5c) & 3) == 1) {
            local_330[0] = local_330[0] & 0xffffff00;
            local_330[1] = 0;
            uVar3 = rtw_set_ie(iVar7,6,2,local_330 + 1,piVar1);
            iVar7 = rtw_set_ie(uVar3,0x2a,1,local_330,piVar1);
          }
          if (8 < uVar4) {
            iVar7 = rtw_set_ie(iVar7,0x32,uVar4 - 8,param_1 + 0xbfe,piVar1);
          }
        }
        if ((*(int *)(param_1 + 0x43dc) == 3) &&
           ((param_3 != 0 || (*(char *)(param_1 + 0x2edb) == '\0')))) {
          if ((*(char *)(param_1 + 0x4771) == '\0') || (*(char *)(param_1 + 0x4508) != '\x02')) {
            iVar5 = build_probe_resp_p2p_ie(param_1 + 0x40f8,iVar7);
          }
          else {
            iVar5 = *(int *)(param_1 + 0x6b0);
            if (iVar5 != 0 && *(int *)(param_1 + 0x6ac) != 0) {
              _rtw_memcpy(iVar7,*(int *)(param_1 + 0x6ac),iVar5);
            }
          }
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar5;
          iVar7 = rtw_append_probe_resp_wfd_ie(param_1,iVar7 + iVar5);
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar7;
        }
        *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
        dump_mgntframe(param_1,iVar2);
      }
    }
  }
  return;
}
