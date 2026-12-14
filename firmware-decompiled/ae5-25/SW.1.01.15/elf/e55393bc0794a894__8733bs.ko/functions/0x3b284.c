// 功能：实现 join_cmd_hdl：处理相关业务逻辑；调用 issue_deauth_ex、flush_all_cam_entry、del_timer、Set_MSR、rtw_hal_set_hwreg，使用字符串 "%s%sRTW: ERROR %s: get beacon keys failed "，根据条件分支处理，包含循环遍历。
// 名称：join_cmd_hdl
// 地址：0x3b284
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 join_cmd_hdl(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29 [5];

  iVar9 = param_1 + 0xb3e;
  iVar10 = *(int *)(param_1 + 0x24);
  local_2d = 0;
  if ((*(uint *)(param_1 + 0xa14) & 0x4000) != 0) {
    if ((*(uint *)(param_1 + 0xa14) & 2) != 0) {
      local_80 = 100;
      issue_deauth_ex(param_1,param_1 + 0xb42,3,1);
    }
    *(undefined4 *)(param_1 + 0xa14) = 0;
    flush_all_cam_entry(param_1);
    del_timer(param_1 + 0xef4);
    Set_MSR(param_1,2);
    rtw_hal_set_hwreg(param_1,0xb,0);
    if ((*(uint *)(param_1 + 0xa14) & 2) != 0) {
      rtw_hal_rcr_set_chk_bssid(param_1,8);
    }
  }
  rtw_joinbss_reset(param_1);
  *(undefined1 *)(param_1 + 0xaca) = 0;
  *(undefined1 *)(param_1 + 0xac9) = 0;
  *(undefined1 *)(param_1 + 0xacc) = 0;
  *(undefined1 *)(param_1 + 0xacd) = 0;
  *(undefined1 *)(param_1 + 0xace) = 0;
  *(undefined1 *)(param_1 + 0xad3) = 0;
  *(undefined1 *)(param_1 + 0xad5) = 0;
  *(undefined1 *)(param_1 + 0xad8) = 0;
  *(undefined1 *)(param_1 + 0xada) = 0;
  _rtw_memcpy(iVar9,param_2,0x88);
  uVar6 = *(uint *)(param_2 + 0x88);
  *(uint *)(param_1 + 0xbc6) = uVar6;
  if (uVar6 < 0x301) {
    if (uVar6 < 2) {
      report_join_res(param_1,0xfffffffc,1);
      uVar4 = 0;
    }
    else {
      iVar7 = param_1 + 0xbca;
      _rtw_memcpy(iVar7,param_2 + 0x8c);
      uVar3 = get_beacon_interval(iVar9);
      *(undefined2 *)(param_1 + 0xac2) = uVar3;
      if (0xc < *(int *)(param_1 + 0xbc6) - 2U) {
        uVar6 = 0xc;
        do {
          iVar11 = iVar7 + uVar6;
          cVar1 = *(char *)(iVar7 + uVar6);
          if (cVar1 == '=') {
            *(undefined1 *)(param_1 + 0xace) = 1;
          }
          else if (cVar1 == -0x23) {
            iVar5 = _rtw_memcmp(iVar11 + 2,&WMM_OUI,4);
            if (iVar5 != 0) {
              WMM_param_handler(param_1,iVar11);
            }
          }
          else if (cVar1 == '-') {
            *(undefined1 *)(param_1 + 0xacd) = 1;
          }
          uVar6 = uVar6 + *(byte *)(iVar11 + 1) + 2;
        } while (uVar6 < *(int *)(param_1 + 0xbc6) - 2U);
      }
      local_7c = 1;
      local_80 = 1;
      rtw_bss_get_chbw(iVar9,param_1 + 0x6c8,param_1 + 0x6c9,param_1 + 0x6ca);
      rtw_adjust_chbw(param_1,*(undefined1 *)(param_1 + 0x6c8),param_1 + 0x6c9,param_1 + 0x6ca);
      iVar9 = rtw_chk_start_clnt_join(param_1,&local_2a,&local_2b,&local_2c);
      if (iVar9 == 0) {
        report_join_res(param_1,0xfffffffc,1);
        uVar4 = 0;
      }
      else {
        rtw_hal_set_hwreg(param_1,3,param_1 + 0xb42);
        if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
          uVar4 = 0xd;
        }
        else {
          uVar4 = 6;
        }
        rtw_hal_rcr_set_chk_bssid(param_1,uVar4);
        local_29[0] = 0;
        rtw_hal_set_hwreg(param_1,0xd,local_29);
        rtw_btcoex_connect_notify(param_1,local_29[0]);
        local_2d = 1;
        rtw_hal_set_hwreg(param_1,0x46,&local_2d);
        set_channel_bwmode(param_1,local_2a,local_2c,local_2b);
        local_2d = 0;
        rtw_hal_set_hwreg(param_1,0x46,&local_2d);
        del_timer(param_1 + 0xef4);
        start_clnt_join(param_1);
        *(int *)(((uint)&local_80 & 0xffffe000) + 4) =
             *(int *)(((uint)&local_80 & 0xffffe000) + 4) + 0x200;
        if ((iVar10 != 0) && ((*(uint *)(param_1 + 0xa14) & 0x300) != 0)) {
          update_network(param_1 + 0x105,iVar10 + 0x69,param_1,1);
          iVar9 = rtw_get_bcn_keys_from_bss(iVar10 + 0x69,auStack_78);
          if (iVar9 == 1) {
            _rtw_memcpy(param_1 + 0x4a0,auStack_78,0x48);
            iVar9 = is_hidden_ssid(auStack_78,local_58);
            if (iVar9 != 0) {
              _rtw_memcpy(param_1 + 0x4a0,param_1 + 0xb4e,0x20);
              *(undefined4 *)(param_1 + 0x4c0) = *(undefined4 *)(param_1 + 0xb4a);
            }
          }
          else {
            if (1 < rtw_drv_log_level) {
              printk("%s%sRTW: ERROR %s: get beacon keys failed\n",&_LC1,&_LC1,"join_cmd_hdl");
            }
            _rtw_memset(param_1 + 0x4a0,0,0x48);
          }
          uVar2 = check_assoc_AP(iVar10 + 0xf5,*(undefined4 *)(iVar10 + 0xf1));
          *(undefined1 *)(param_1 + 0xac6) = uVar2;
          rtw_phydm_update_ap_vendor_ie(param_1);
          uVar8 = *(uint *)(iVar10 + 0x3f5);
          iVar7 = *(int *)(iVar10 + 0x3f9);
          iVar9 = _rtw_get_passing_time_ms(*(undefined4 *)(iVar10 + 0x10));
          uVar6 = iVar9 * 1000;
          *(uint *)(param_1 + 0xf28) = uVar8 + uVar6;
          *(uint *)(param_1 + 0xf2c) = iVar7 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar8,uVar6);
          *(undefined4 *)(param_1 + 0xf30) = 0;
          *(undefined4 *)(param_1 + 0xf34) = 0;
          start_clnt_auth(param_1);
        }
        __local_bh_enable_ip(0x3b4a8,0x200);
        uVar4 = 0;
      }
    }
  }
  else {
    uVar4 = 4;
  }
  return uVar4;
}
