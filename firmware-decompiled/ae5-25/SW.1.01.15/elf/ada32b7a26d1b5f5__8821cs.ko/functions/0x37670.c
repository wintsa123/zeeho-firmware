// 功能：实现 OnBeacon：处理相关业务逻辑；调用 validate_beacon_len、get_my_bssid、_rtw_memcmp、rtw_check_bcn_info、printk，使用字符串 "%s%sRTW: %s(%s) ap has changed, disconnect no…"，根据条件分支处理，读写参数对象字段。
// 名称：OnBeacon
// 地址：0x37670
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 OnBeacon(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_78 [3];
  byte local_69;
  undefined1 auStack_68 [32];
  undefined4 local_48;

  iVar6 = *(int *)(param_2 + 0xac);
  iVar7 = *(int *)(param_2 + 0xa4);
  iVar2 = validate_beacon_len(iVar6,iVar7);
  if (iVar2 != 0) {
    if ((*(char *)(param_1 + 0x740) == '\x04') || ((~*(uint *)(param_1 + 0x18) & 0x201) == 0)) {
      uVar3 = get_my_bssid(param_1 + 0xb86);
      iVar2 = _rtw_memcmp(iVar6 + 0x10,uVar3,6);
      if ((iVar2 != 0) &&
         (((*(uint *)(param_1 + 0xa5c) & 0x4003) == 0x4002 &&
          (iVar2 = rtw_check_bcn_info(param_1,iVar6,iVar7), iVar2 == 0)))) {
        if (rtw_drv_log_level != 0) {
          local_78[0] = *(undefined4 *)(param_1 + 0x46a4);
          printk("%s%sRTW: %s(%s) ap has changed, disconnect now\n",&_LC1,&_LC1,"OnBeacon");
        }
        receive_disconnect(param_1,param_1 + 0xb8a,0);
      }
      rtw_mi_report_survey_event(param_1,param_2);
    }
    else {
      FUN_0002b740(param_1,iVar6,iVar7);
      uVar3 = get_my_bssid(param_1 + 0xb86);
      iVar2 = _rtw_memcmp(iVar6 + 0x10,uVar3,6);
      if (iVar2 != 0) {
        if (((*(uint *)(param_1 + 0xa5c) & 0x100) == 0) ||
           ((iVar2 = rtw_sta_linking_test_wait_done(), iVar2 == 0 &&
            (*(char *)(param_1 + 0xf61) == '\0')))) {
          iVar2 = param_1 + 0x13b8;
          if ((*(uint *)(param_1 + 0xa5c) & 0x4003) == 0x4002) {
            iVar2 = rtw_get_stainfo(iVar2,iVar6 + 10);
            if (iVar2 != 0) {
              iVar4 = rtw_check_bcn_info(param_1,iVar6,iVar7);
              if (iVar4 == 0) {
                if (rtw_drv_log_level != 0) {
                  local_78[0] = *(undefined4 *)(param_1 + 0x46a4);
                  printk("%s%sRTW: %s(%s) ap has changed, disconnect now\n",&_LC1,&_LC1,"OnBeacon");
                }
                receive_disconnect(param_1,param_1 + 0xb8a,0);
              }
              else {
                if ((*(int *)(iVar2 + 0x2d0) + *(int *)(iVar2 + 0x300) + *(int *)(iVar2 + 0x308) &
                    0xfU) == 0) {
                  update_beacon_info(param_1,iVar6,iVar7,iVar2);
                }
                *(int *)(*(int *)(param_1 + 0x49c) + 0xc1) = (int)*(char *)(param_2 + 0x8d);
                *(int *)(param_1 + 0xf78) = *(int *)(param_1 + 0xf78) + 1;
                rtw_rx_bcn_time_update(param_1,iVar7,*(undefined1 *)(param_2 + 0x54));
                process_csa_ie(param_1,iVar6 + 0x24,iVar7 + -0x24);
                process_p2p_ps_ie(param_1,iVar6 + 0x18,iVar7 + -0x18);
                if ((*(byte *)(param_1 + 0xf89) & 3) == 3) {
                  rtw_enable_hw_update_tsf_cmd(param_1);
                }
              }
            }
          }
          else if ((*(uint *)(param_1 + 0xa5c) & 3) == 1) {
            local_69 = 0;
            iVar5 = iVar6 + 10;
            iVar4 = rtw_get_stainfo(iVar2,iVar5);
            if (iVar4 == 0) {
              rtw_ies_get_supported_rate(iVar6 + 0x24,iVar7 + -0x24,auStack_68,&local_69);
              if (local_69 == 0) {
                if (3 < rtw_drv_log_level) {
                  local_78[0] = *(undefined4 *)(param_1 + 0x46a4);
                  printk("%s%sRTW: %s(%s) RX beacon with no supported rate\n",&_LC1,&_LC1,"OnBeacon"
                        );
                }
              }
              else {
                iVar2 = rtw_alloc_stainfo(iVar2,iVar5);
                if (iVar2 == 0) {
                  if (3 < rtw_drv_log_level) {
                    local_78[0] = *(undefined4 *)(param_1 + 0x46a4);
                    printk("%s%sRTW: %s(%s) Exceed the upper limit of supported clients\n",&_LC1,
                           &_LC1,"OnBeacon");
                  }
                }
                else {
                  *(undefined4 *)(iVar2 + 0xbd8) = *(undefined4 *)(param_1 + 0x14e0);
                  _rtw_memcpy(iVar2 + 0x2ac,auStack_68,local_69);
                  *(uint *)(iVar2 + 700) = (uint)local_69;
                  update_TSF(param_1 + 0x700,iVar6,iVar7);
                  report_add_sta_event(param_1,iVar5);
                }
              }
            }
            else {
              if ((*(int *)(iVar4 + 0x2d0) + *(int *)(iVar4 + 0x300) + *(int *)(iVar4 + 0x308) &
                  0xfU) == 0) {
                update_beacon_info(param_1,iVar6,iVar7,iVar4);
              }
              if ((*(byte *)(param_1 + 0xf89) & 3) == 3) {
                rtw_enable_hw_update_tsf_cmd(param_1);
              }
            }
          }
        }
        else {
          iVar2 = rtw_sta_linking_test_force_fail();
          if ((iVar2 == 0) && (*(char *)(param_1 + 0xf61) == '\0')) {
            *(int *)(((uint)local_78 & 0xffffe000) + 4) =
                 *(int *)(((uint)local_78 & 0xffffe000) + 4) + 0x200;
            iVar2 = dbg_rtw_malloc(0x394,1,"OnBeacon",0xa0e);
            if (iVar2 != 0) {
              iVar4 = collect_bss_info(param_1,param_2,iVar2);
              if (iVar4 == 1) {
                update_network(param_1 + 0x105,iVar2,param_1,1);
                iVar4 = rtw_get_bcn_keys(param_1,iVar6,iVar7,auStack_68);
                if (iVar4 == 1) {
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: %s: beacon keys ready\n",&_LC1,&_LC1,"OnBeacon");
                  }
                  _rtw_memcpy(param_1 + 0x4a0,auStack_68,0x48);
                  iVar4 = is_hidden_ssid(auStack_68,local_48);
                  if (iVar4 != 0) {
                    _rtw_memcpy(param_1 + 0x4a0,param_1 + 0xb96,0x20);
                    *(undefined4 *)(param_1 + 0x4c0) = *(undefined4 *)(param_1 + 0xb92);
                  }
                }
                else {
                  if (1 < rtw_drv_log_level) {
                    printk("%s%sRTW: ERROR %s: get beacon keys failed\n",&_LC1,&_LC1,"OnBeacon");
                  }
                  _rtw_memset(param_1 + 0x4a0,0,0x48);
                }
              }
              local_78[0] = 0xa26;
              dbg_rtw_mfree(iVar2,0x394,1,"OnBeacon");
            }
            uVar1 = check_assoc_AP(iVar6 + 0x18,iVar7 + -0x18);
            *(undefined1 *)(param_1 + 0xb0e) = uVar1;
            rtw_phydm_update_ap_vendor_ie(param_1);
            update_TSF(param_1 + 0x700,iVar6,iVar7);
            *(undefined4 *)(param_1 + 0xf78) = 0;
            *(undefined4 *)(param_1 + 0xf7c) = 0;
            start_clnt_auth(param_1);
            __local_bh_enable_ip(0x37872,0x200);
          }
          else {
            mod_timer(param_1 + 0xf3c,jiffies);
          }
        }
      }
    }
  }
  return 1;
}
