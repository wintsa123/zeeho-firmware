// 功能：实现 c2h_mac_hidden_rpt_hdl：处理相关业务逻辑；调用 printk、len、mac_hidden_wl_func_to_hal_wl_func、rtw_chip_rftype_to_hal_rftype、rtw_restrict_trx_path_bmp_by_trx_num_lmt，使用字符串 "%s%sRTW: WARN %s len(%u) < %d "，并访问全局量 DAT_0001041c，根据条件分支处理。
// 名称：c2h_mac_hidden_rpt_hdl
// 地址：0x959c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 c2h_mac_hidden_rpt_hdl(int param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *puVar17;
  int iVar18;
  uint uVar19;
  byte local_2a;
  byte local_29 [5];

  if (param_3 < 8) {
    if (rtw_drv_log_level < 3) {
      uVar7 = 0;
    }
    else {
      printk("%s%sRTW: WARN %s len(%u) < %d\n",&_LC2,&_LC2,"c2h_mac_hidden_rpt_hdl",param_3,8);
      uVar7 = 0;
    }
  }
  else {
    iVar18 = *(int *)(param_1 + 0x4558);
    uVar1 = *param_2;
    uVar11 = (uint)(byte)param_2[1];
    bVar6 = param_2[2];
    uVar2 = *(ushort *)(param_2 + 2);
    bVar3 = param_2[4];
    uVar12 = bVar3 & 0xf;
    uVar13 = (bVar3 & 0x7f) >> 4;
    bVar4 = param_2[5];
    bVar10 = bVar4 & 0xf;
    uVar19 = (byte)param_2[6] & 7;
    bVar5 = (byte)param_2[6] >> 5;
    bVar9 = param_2[7];
    uVar14 = (bVar9 & 0xf) >> 2;
    puVar17 = param_2 + param_3;
    do {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s: 0x%02X\n",&_LC2,&_LC2,"c2h_mac_hidden_rpt_hdl",*param_2);
      }
      param_2 = param_2 + 1;
    } while (puVar17 != param_2);
    if (rtw_drv_log_level != 0) {
      uVar15 = (uint)(uVar2 >> 5);
      uVar16 = bVar6 & 0x1f;
      printk("%s%sRTW: uuid x:0x%02x y:0x%02x z:0x%x crc:0x%x\n",&_LC2,&_LC2,uVar1,uVar11,uVar16,
             uVar15);
      if ((((((rtw_drv_log_level != 0) &&
             (printk("%s%sRTW: hci_type:0x%x\n",&_LC2,&_LC2,uVar12,uVar11,uVar16,uVar15),
             rtw_drv_log_level != 0)) &&
            (printk("%s%sRTW: package_type:0x%x\n",&_LC2,&_LC2,uVar13,uVar11,uVar16,uVar15),
            rtw_drv_log_level != 0)) &&
           ((printk("%s%sRTW: tr_switch:0x%x\n",&_LC2,&_LC2,bVar3 >> 7,uVar11,uVar16,uVar15),
            rtw_drv_log_level != 0 &&
            (printk("%s%sRTW: wl_func:0x%x\n",&_LC2,&_LC2,bVar10,uVar11,uVar16,uVar15),
            rtw_drv_log_level != 0)))) &&
          ((printk("%s%sRTW: hw_stype:0x%x\n",&_LC2,&_LC2,bVar4 >> 4), rtw_drv_log_level != 0 &&
           ((printk("%s%sRTW: bw:0x%x\n",&_LC2,&_LC2,uVar19), rtw_drv_log_level != 0 &&
            (printk("%s%sRTW: ant_num:0x%x\n",&_LC2,&_LC2,bVar5), rtw_drv_log_level != 0)))))) &&
         (printk("%s%sRTW: protocol:0x%x\n",&_LC2,&_LC2,uVar14), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: nic:0x%x\n",&_LC2,&_LC2,bVar9 >> 6);
      }
    }
    *(char *)(iVar18 + 0x343) = (char)uVar13;
    *(char *)((int)&DAT_0001041c + iVar18 + 2) = (char)uVar12;
    bVar6 = mac_hidden_wl_func_to_hal_wl_func(bVar10);
    *(byte *)(iVar18 + 0x10419) = bVar6 & *(byte *)(iVar18 + 0x10419);
    *(byte *)(iVar18 + 0x10414) =
         *(byte *)(iVar18 + 0x10414) & *(byte *)((int)&_mac_hidden_max_bw_to_hal_bw_cap + uVar19);
    *(byte *)(iVar18 + 0x10416) =
         *(byte *)(iVar18 + 0x10416) & *(byte *)((int)&_mac_hidden_proto_to_hal_proto_cap + uVar14);
    uVar11 = rtw_chip_rftype_to_hal_rftype(param_1,0);
    if (uVar11 < 0x10) {
      local_2a = *(byte *)(iVar18 + 0x1040e);
      if (bVar5 <= *(byte *)(iVar18 + 0x1040e)) {
        local_2a = bVar5;
      }
      *(byte *)(iVar18 + 0x1040f) = local_2a;
      local_29[0] = _rf_type_to_rf_tx_cnt[uVar11];
      if (local_2a <= (byte)_rf_type_to_rf_tx_cnt[uVar11]) {
        local_29[0] = local_2a;
      }
      if ((byte)_rf_type_to_rf_rx_cnt[uVar11] <= local_2a) {
        local_2a = _rf_type_to_rf_rx_cnt[uVar11];
      }
      iVar8 = rtw_restrict_trx_path_bmp_by_trx_num_lmt
                        (*(undefined1 *)(iVar18 + 0x10410),local_29[0],local_2a,local_29,&local_2a);
      *(char *)(iVar18 + 0x10410) = (char)iVar8;
      if (iVar8 == 0) {
        if (rtw_drv_log_level < 2) {
          uVar7 = 0;
        }
        else {
          printk("%s%sRTW: ERROR %s rtw_restrict_trx_path_bmp_by_trx_num_lmt(0x%x, %u, %u) failed\n"
                 ,&_LC2,&_LC2,"c2h_mac_hidden_rpt_hdl",0,local_29[0],local_2a);
          uVar7 = 0;
        }
      }
      else {
        bVar6 = local_2a;
        if (local_2a < local_29[0]) {
          bVar6 = local_29[0];
        }
        *(byte *)(iVar18 + 0x1040f) = bVar6;
        if (*(byte *)(iVar18 + 0x10411) <= local_29[0]) {
          local_29[0] = *(byte *)(iVar18 + 0x10411);
        }
        *(byte *)(iVar18 + 0x10411) = local_29[0];
        bVar6 = *(byte *)(iVar18 + 0x10412) & 0xf;
        if (local_29[0] <= bVar6) {
          bVar6 = local_29[0];
        }
        bVar6 = bVar6 & 0xf;
        if (3 < bVar6) {
          bVar6 = 4;
        }
        bVar9 = *(byte *)(iVar18 + 0x10412) >> 4;
        if (local_2a <= bVar9) {
          bVar9 = local_2a;
        }
        bVar9 = bVar9 & 0xf;
        if (3 < bVar9) {
          bVar9 = 4;
        }
        *(byte *)(iVar18 + 0x10412) = bVar6 | bVar9 << 4;
        uVar7 = 1;
      }
    }
    else if (rtw_drv_log_level < 2) {
      uVar7 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s rtw_chip_rftype_to_hal_rftype failed\n",&_LC2,&_LC2,
             "c2h_mac_hidden_rpt_hdl");
      uVar7 = 0;
    }
  }
  return uVar7;
}
