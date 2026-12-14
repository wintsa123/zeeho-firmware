// 功能：实现 rtw_dfs_ch_switch_hdl：处理相关业务逻辑；调用 rtw_mi_get_ap_mesh_ifbmp、rtw_mi_get_ld_sta_ifbmp、rtw_hal_macid_sleep_all_used、rtw_chset_search_ch、rtw_chset_is_ch_non_ocp，使用字符串 "%s%sRTW: %s switch to ch%d, then disconnect w…"，并访问全局量 LAB_000130ac，根据条件分支处理。
// 名称：rtw_dfs_ch_switch_hdl
// 地址：0x13054
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dfs_ch_switch_hdl(int param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 uVar10;
  undefined1 local_29 [5];

  iVar8 = *(int *)(param_1 + 0x104);
  iVar4 = rtw_mi_get_ap_mesh_ifbmp(iVar8);
  uVar5 = rtw_mi_get_ld_sta_ifbmp(iVar8);
  local_29[0] = 0;
  rtw_hal_macid_sleep_all_used(iVar8);
  iVar6 = rtw_chset_search_ch(param_1 + 0x68c,*(undefined1 *)(param_1 + 0xacf));
  if ((iVar6 < 0) ||
     (iVar6 = rtw_chset_is_ch_non_ocp(param_1 + 0x68c,*(undefined1 *)(param_1 + 0xacf)), iVar6 != 0)
     ) {
    if (iVar4 == 0) {
      if ((*(byte *)(*(int *)(param_1 + 0x104) + 0x2ada) & 0xb) == 0) {
        uVar9 = 0x24;
      }
      else if (*(char *)(param_1 + 0xafa) == '\0') {
        uVar9 = 1;
      }
      else {
        uVar9 = 0x24;
      }
      if (rtw_drv_log_level < 4) goto LAB_000130ac;
      printk("%s%sRTW: %s switch to ch%d, then disconnect with AP\n",&_LC0,&_LC0,
             "rtw_dfs_ch_switch_hdl",uVar9);
    }
    else {
      if (rtw_drv_log_level < 4) {
        uVar9 = 0xffffffff;
LAB_000130ac:
        bVar2 = true;
        bVar3 = false;
        uVar10 = 0;
        goto LAB_000130b6;
      }
      printk("%s%sRTW: %s ch sel by AP/MESH ifaces\n",&_LC0,&_LC0,"rtw_dfs_ch_switch_hdl");
      uVar9 = 0xffffffff;
    }
    bVar2 = true;
    bVar3 = false;
    uVar10 = 0;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xacf);
    uVar9 = (uint)(short)(ushort)bVar1;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s valid CSA ch%u\n",&_LC0,&_LC0,"rtw_dfs_ch_switch_hdl",bVar1);
    }
    if ((byte)(*(char *)(param_1 + 0xad2) - 1U) < 3) {
      iVar6 = rtw_get_offset_by_chbw(bVar1,2,local_29);
      if (iVar6 == 0) {
        local_29[0] = 0;
        bVar3 = true;
        bVar2 = false;
        uVar10 = 0;
      }
      else {
        bVar2 = false;
        bVar3 = true;
        uVar10 = 2;
      }
    }
    else if (*(char *)(param_1 + 0xad1) == '\x01') {
      local_29[0] = 1;
      bVar2 = false;
      uVar10 = 1;
      bVar3 = true;
    }
    else if (*(char *)(param_1 + 0xad1) == '\x03') {
      local_29[0] = 2;
      bVar2 = false;
      bVar3 = true;
      uVar10 = 1;
    }
    else {
      uVar10 = 0;
      local_29[0] = 0;
      bVar2 = false;
      bVar3 = true;
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: req_ch=%d, req_bw=%d, req_offset=%d, ifbmp_m=0x%02x, ifbmp_s=0x%02x\n",&_LC0,
           &_LC0,uVar9,uVar10,local_29[0],iVar4,uVar5);
  }
LAB_000130b6:
  if ((((uVar5 != 0) && (*(char *)(param_1 + 0x108) != '\0')) &&
      (iVar6 = *(int *)(param_1 + 0x104), iVar6 != 0)) &&
     ((uVar5 >> *(sbyte *)(iVar6 + 0x47dc) & 1) != 0)) {
    if (bVar2) {
      *(uint *)(iVar6 + 0x18) = *(uint *)(iVar6 + 0x18) | 0x800000;
      rtw_mi_update_iface_status((uint *)(iVar6 + 0x18),0x800000);
      issue_deauth(iVar6,iVar6 + 0x109,3);
    }
    else {
      *(char *)(iVar6 + 0x710) = (char)uVar9;
      *(undefined1 *)(iVar6 + 0x711) = uVar10;
      *(undefined1 *)(iVar6 + 0x712) = local_29[0];
      *(uint *)(iVar6 + 0x16d) = uVar9;
      *(uint *)(iVar6 + 0x18) = *(uint *)(iVar6 + 0x18) | 0x40000000;
      rtw_mi_update_iface_status((uint *)(iVar6 + 0x18),0x40000000);
    }
  }
  if (bVar3) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: pmlmeext->csa_timer 70 seconds\n",&_LC0,&_LC0);
    }
    mod_timer(iVar8 + 0xf94,jiffies + 7000);
  }
  if (iVar4 == 0) {
    if ((int)uVar9 < 1) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_cmd.c",0xf8b);
    }
    if (bVar2) {
      rtw_dfs_rd_en_decision(iVar8,0x11,uVar5);
    }
    else {
      rtw_dfs_rd_en_decision(iVar8,0x11,0);
    }
    LeaveAllPowerSaveModeDirect(iVar8);
    set_channel_bwmode(iVar8,uVar9 & 0xff,local_29[0],uVar10);
    rtw_mi_update_union_chan_inf(iVar8,uVar9 & 0xff,local_29[0],uVar10);
    rtw_rfctl_update_op_mode(param_1 + 0x670,0);
  }
  else {
    if (bVar2) {
      uVar7 = uVar5;
    }
    else {
      uVar7 = 0;
    }
    FUN_00010424(*(undefined4 *)(param_1 + 0x104),1,0,iVar4,uVar7,uVar9,0xfffffffe,0xffffffff);
  }
  if (((uVar5 != 0 && bVar2) && (*(char *)(param_1 + 0x108) != '\0')) &&
     ((iVar4 = *(int *)(param_1 + 0x104), iVar4 != 0 &&
      ((uVar5 >> *(sbyte *)(iVar4 + 0x47dc) & 1) != 0)))) {
    rtw_disassoc_cmd(iVar4,0,1);
    rtw_indicate_disconnect(iVar4,0);
    rtw_free_assoc_resources(iVar4,1);
    rtw_free_network_queue(iVar4,1);
  }
  *(undefined1 *)(param_1 + 0xacf) = 0;
  *(undefined1 *)(param_1 + 0xad0) = 0;
  *(undefined1 *)(param_1 + 0xad1) = 0;
  *(undefined1 *)(param_1 + 0xad2) = 0;
  *(undefined1 *)(param_1 + 0xad3) = 0;
  *(undefined1 *)(param_1 + 0xad4) = 0;
  rtw_hal_macid_wakeup_all_used(iVar8);
  rtw_mi_os_xmit_schedule(iVar8);
  return;
}
