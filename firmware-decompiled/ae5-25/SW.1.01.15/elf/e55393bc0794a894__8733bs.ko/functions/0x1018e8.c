// 功能：实现 halrf_rfk_handshake_8733b：处理相关业务逻辑；调用 _phy_query_rf_path_switch_8733b、odm_fill_h2c_cmd、hal_btcoex_WLRFKNotify、ODM_delay_us、printk，使用字符串 "%s%sRTW: [RF] [RFK] WiFi / BT RFK handshake f…"，根据条件分支处理，包含循环遍历。
// 名称：halrf_rfk_handshake_8733b
// 地址：0x1018e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_rfk_handshake_8733b(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined1 local_29 [5];

  uVar5 = *param_1;
  uVar1 = *(undefined1 *)(param_1 + 0x9f3);
  uVar3 = _phy_query_rf_path_switch_8733b();
  if (param_2 == 0) {
    local_29[0] = 0;
    odm_fill_h2c_cmd(param_1,0x6d,1,local_29);
    hal_btcoex_WLRFKNotify(uVar5,uVar3,uVar1,1);
    ODM_delay_us(0x14);
    if (((param_1[0x9f2] & 0x200) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RFK] WiFi / BT RFK handshake finish!!\n",&_LC6,&_LC6);
    }
  }
  else {
    if (((((param_1[0x9f2] & 0x200) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [RF] [RFK] WiFi / BT RFK handshake start!!\n",&_LC6,&_LC6),
        (param_1[0x9f2] & 0x200) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RFK] WiFi rfk_type = 0x%x\n",&_LC6,&_LC6,uVar1);
    }
    if ((*(char *)((int)param_1 + 0x27b2) == '\0') &&
       (cVar2 = odm_get_mac_reg(param_1,0xac,0x60), cVar2 != '\0')) {
      uVar4 = 0;
      do {
        ODM_delay_us(0x14);
        cVar2 = odm_get_mac_reg(param_1,0xac,0x60);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 30000 && cVar2 != '\0');
      if (29999 < uVar4) {
        if (((param_1[0x9f2] & 0x200) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [RFK] Wait BT IQK finish timeout!!\n",&_LC6,&_LC6);
        }
        *(undefined1 *)((int)param_1 + 0x27b2) = 1;
      }
    }
    local_29[0] = 1;
    odm_fill_h2c_cmd(param_1,0x6d,1,local_29);
    hal_btcoex_WLRFKNotify(uVar5,uVar3,uVar1,0);
    ODM_delay_us(0x14);
  }
  return;
}
