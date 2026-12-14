// 功能：实现 mpt_ProSetPMacTx：设置、写入或发送数据；调用 printk、hal_chk_bw_cap、hal_mpt_SetTxPower、phydm_mp_set_single_tone、phydm_mp_set_carrier_supp，使用字符串 "%s%sRTW: SGI %d bSPreamble %d bSTBC %d bLDPC …"，并访问全局量 LAB_000ac2ba，根据条件分支处理。
// 名称：mpt_ProSetPMacTx
// 地址：0xac118
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint mpt_ProSetPMacTx(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  byte local_88;
  undefined1 local_87;
  undefined1 local_86;
  byte local_85;
  undefined1 local_84;
  undefined2 local_82;
  uint local_80;
  undefined4 local_7c;
  undefined1 local_78;
  undefined2 local_76;
  undefined1 local_74;
  undefined1 local_73;
  byte local_72;
  undefined2 local_70;
  undefined1 auStack_6e [2];
  undefined1 auStack_6c [3];
  undefined1 auStack_69 [6];
  undefined1 auStack_63 [6];
  undefined1 auStack_5d [4];
  undefined1 local_59;
  undefined1 auStack_58 [4];
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  uint local_20;
  undefined4 local_1c;

  iVar7 = *(int *)(param_1 + 0x44f0);
  local_50 = *(uint *)(param_1 + 0x3730);
  local_4c = *(uint *)(param_1 + 0x3734);
  local_44 = *(undefined4 *)(param_1 + 0x373c);
  local_40 = *(uint *)(param_1 + 0x3740);
  local_3c = *(uint *)(param_1 + 0x3744);
  local_38 = *(uint *)(param_1 + 0x3748);
  local_34 = *(uint *)(param_1 + 0x374c);
  local_30 = *(uint *)(param_1 + 0x3750);
  local_2c = *(uint *)(param_1 + 0x3754);
  local_28 = *(uint *)(param_1 + 0x3758);
  uStack_24 = *(uint *)(param_1 + 0x375c);
  local_20 = *(uint *)(param_1 + 0x3760);
  local_1c = *(uint *)(param_1 + 0x3764);
  if (*(int *)(param_1 + 0x3020) != 0) {
    local_4c = CONCAT22((short)*(int *)(param_1 + 0x3020),(undefined2)local_4c);
  }
  local_48 = *(uint *)(param_1 + 0x3738);
  if (*(uint *)(param_1 + 0x302c) != 0) {
    local_48 = *(uint *)(param_1 + 0x302c);
  }
  if ((3 < rtw_drv_log_level) &&
     (printk("%s%sRTW: SGI %d bSPreamble %d bSTBC %d bLDPC %d NDP_sound %d\n",&_LC0,&_LC0,
             local_4c & 1,(local_4c & 3) >> 1,(local_4c & 7) >> 2,(local_4c & 0xf) >> 3,
             (local_4c & 0x1f) >> 4), 3 < rtw_drv_log_level)) {
    printk("%s%sRTW: TXSC %d BandWidth %d PacketPeriod %d PacketCount %d PacketLength %d PacketPattern %d\n"
           ,&_LC0,&_LC0,local_50._3_1_,local_4c >> 5 & 7,local_4c >> 0x10,local_48,local_44,
           local_40 & 0xff);
  }
  bVar4 = (byte)rtw_dm_ra_mask_wk_cmd[iVar7 + 2] & 0xf;
  if (((byte)rtw_dm_ra_mask_wk_cmd[iVar7 + 2] & 0xf) < 2) {
    bVar4 = local_50._1_1_ + 0x92;
    bVar9 = 8 < bVar4;
    bVar8 = bVar4 == 9;
    if (9 < bVar4) {
      bVar9 = 6 < (byte)(local_50._1_1_ - 0x15);
      bVar8 = (byte)(local_50._1_1_ - 0x15) == 7;
    }
    if (!bVar9 || bVar8) {
      return 0;
    }
LAB_000ac2ba:
    bVar4 = local_50._1_1_ + 0x88;
    bVar9 = 8 < bVar4;
    bVar8 = bVar4 == 9;
    if (9 < bVar4) {
      bVar9 = 6 < (byte)(local_50._1_1_ - 0x1d);
      bVar8 = (byte)(local_50._1_1_ - 0x1d) == 7;
    }
    if (!bVar9 || bVar8) {
      return 0;
    }
LAB_000ac2d2:
    bVar4 = local_50._1_1_ + 0x7e;
    bVar9 = 8 < bVar4;
    bVar8 = bVar4 == 9;
    if (9 < bVar4) {
      bVar9 = 6 < (byte)(local_50._1_1_ - 0x25);
      bVar8 = (byte)(local_50._1_1_ - 0x25) == 7;
    }
    if (!bVar9 || bVar8) {
      return 0;
    }
  }
  else {
    if (bVar4 < 3) goto LAB_000ac2ba;
    if (bVar4 < 4) goto LAB_000ac2d2;
  }
  bVar4 = *(byte *)(param_1 + 0x2a82);
  if (((bVar4 & 0x40) == 0) && ((byte)(local_50._1_1_ + 0x9c) < 0x28)) {
    return bVar4 & 0x40;
  }
  if (((bVar4 & 0x18) == 0) && ((byte)(local_50._1_1_ - 0xd) < 0x20)) {
    return bVar4 & 0x18;
  }
  if (((local_4c & 0xe0) == 0x20) && (iVar2 = hal_chk_bw_cap(param_1,8), iVar2 != 0)) {
    local_4c = local_4c & 0xffffff1f | 0x20;
  }
  else if (((local_4c & 0xe0) == 0x40) && (iVar2 = hal_chk_bw_cap(param_1,0x10), iVar2 != 0)) {
    local_4c = local_4c & 0xffffff1f | 0x40;
  }
  else {
    local_4c = local_4c & 0xffffff1f;
  }
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2aU) < 8) {
    iVar7 = iVar7 + 0x3e98;
    if ((local_50 & 1) == 0) {
      bVar4 = (byte)local_50 & 0xf1;
      local_50._0_2_ =
           CONCAT11((char)*(undefined4 *)(param_1 + 0x3604),
                    bVar4 | (*(byte *)(param_1 + 0x3774) & 7) << 1);
      *(undefined1 *)(param_1 + 0x3774) = 0;
    }
    else {
      *(char *)(param_1 + 0x3774) = (char)((local_50 & 0xf) >> 1);
      *(uint *)(param_1 + 0x3604) = (uint)local_50._1_1_;
      if ((local_50 & 0xe) == 2) goto LAB_000ac362;
      hal_mpt_SetTxPower(param_1);
    }
    if ((local_50 & 0xe) == 8) {
      phydm_mp_set_single_tone(iVar7,local_50 & 1,*(undefined1 *)(param_1 + 0x35f4));
      if (rtw_drv_log_level < 4) {
        return 1;
      }
      printk("%s%sRTW: To set Tx mode OFDM_Single_Tone_TX\n",&_LC0,&_LC0);
      return 1;
    }
    if ((local_50 & 0xe) == 10) {
      phydm_mp_set_carrier_supp(iVar7,local_50 & 1,local_50._1_1_);
      if (rtw_drv_log_level < 4) {
        return 1;
      }
      printk("%s%sRTW: To set Tx mode CCK_Carrier_Suppression_TX\n",&_LC0,&_LC0);
      return 1;
    }
LAB_000ac362:
    local_88 = local_88 & 0xf0 | (byte)local_50 & 1 | (byte)local_50 & 0xe;
    mpt_to_mgnt_rate(local_50._1_1_);
    local_87 = MRateToHwRate();
    local_86 = local_50._3_1_;
    local_85 = local_85 & 0xe0 | (byte)((local_4c & 3) >> 1) | (byte)(((local_4c & 0x1f) >> 4) << 1)
               | ((byte)local_4c >> 5) << 2;
    local_84 = local_4c._1_1_;
    local_82 = local_4c._2_2_;
    local_80 = local_48;
    local_78 = (undefined1)local_40;
    local_76 = local_40._2_2_;
    local_74 = (undefined1)local_3c;
    local_73 = local_3c._1_1_;
    local_70 = local_3c._2_2_;
    if ((byte)(local_50._1_1_ - 1) < 4) {
      local_72 = local_72 | 1;
    }
    local_7c = local_44;
    _rtw_memcpy(auStack_6e,&local_38,2);
    _rtw_memcpy(auStack_6c,(int)&local_38 + 2,3);
    _rtw_memcpy(auStack_69,(int)&local_34 + 1,6);
    _rtw_memcpy(auStack_63,(int)&local_30 + 3,6);
    _rtw_memcpy(auStack_5d,(int)&local_28 + 1,4);
    local_59 = uStack_24._1_1_;
    _rtw_memcpy(auStack_58,(int)&uStack_24 + 2,4);
    phydm_set_pmac_tx(iVar7,&local_88,*(undefined4 *)(param_1 + 0x35f4));
    return 1;
  }
  uVar6 = local_50 & 1;
  if ((local_50 & 1) == 0) {
    if (*(char *)(param_1 + 0x3774) == '\x03') {
      rtw_hal_write_bbreg(param_1,0xb04,0xf,2);
      if (*(int *)(param_1 + 0x3604) - 1U < 4) {
        FUN_000a9da8(param_1);
      }
      else {
        FUN_000aa236(param_1);
      }
    }
    else if (*(int *)(param_1 + 0x3604) - 1U < 4) {
      local_54 = rtw_hal_read_bbreg(param_1,0xf50,0xffff);
      rtw_hal_write_bbreg(param_1,0xb1c,0xffff,local_54 + 0x32);
      rtw_hal_write_bbreg(param_1,0xb04,0xf,2);
    }
    else {
      rtw_hal_write_bbreg(param_1,0xb04,0xf,2);
    }
    if (*(char *)(param_1 + 0x3774) == '\x04') {
      if (*(int *)(param_1 + 0x3604) - 1U < 4) {
        FUN_000a9da8(param_1);
      }
      else {
        FUN_000aa236(param_1);
      }
      mpt_SetSingleTone_8814A(param_1,0,1);
    }
    *(undefined1 *)(param_1 + 0x3774) = 0;
    return 1;
  }
  uVar3 = (uint)local_50._1_1_;
  *(uint *)(param_1 + 0x3604) = uVar3;
  uVar5 = local_50 & 0xe;
  if (uVar5 == 6) {
    *(undefined1 *)(param_1 + 0x3774) = 3;
    local_48 = 1;
    hal_mpt_SetTxPower(param_1);
    if ((byte)(local_50._1_1_ - 1) < 4) {
      FUN_000a9ef6(param_1);
    }
    else {
      FUN_000aa0e2(param_1);
    }
LAB_000ac522:
    if ((byte)(local_50._1_1_ - 1) < 4) goto LAB_000ac530;
LAB_000ac7e0:
    rtw_hal_write_bbreg(param_1,0xb18,0xfffff,local_48);
    local_54 = (local_34 & 0xff) << 0x10 | (local_38 >> 0x18) << 8 | local_38 >> 0x10 & 0xff |
               local_40 << 0x18;
    rtw_hal_write_bbreg(param_1,0xb08,0xffffffff);
    if ((local_40 & 0xff) == 0x12) {
      local_54 = 0x3000000;
    }
    else {
      local_54 = 0;
    }
  }
  else {
    if (uVar5 == 8) {
      *(undefined1 *)(param_1 + 0x3774) = 4;
      local_48 = 1;
      if ((uVar3 - 1 & 0xff) < 4) {
        FUN_000a9ef6(param_1);
      }
      else {
        FUN_000aa0e2(param_1);
      }
      goto LAB_000ac522;
    }
    if (uVar5 != 2) goto LAB_000ac522;
    *(undefined1 *)(param_1 + 0x3774) = 1;
    if (3 < (uVar3 - 1 & 0xff)) goto LAB_000ac7e0;
    if (local_48 == 0) {
      local_48 = 0xffff;
    }
LAB_000ac530:
    local_54 = local_48 | local_40 & 0xffff0000;
    rtw_hal_write_bbreg(param_1,0xb1c,0xffffffff);
    local_54 = local_3c & 0xffff0000 | (local_3c >> 8 & 0xff) << 8 | local_3c & 0xff;
    rtw_hal_write_bbreg(param_1,0xb40,0xffffffff);
    local_54 = local_38 & 0xffff;
    rtw_hal_write_bbreg(param_1,0xb44,0xffff);
    rtw_hal_write_bbreg(param_1,0xb0c,0x8000000,(local_4c & 2) == 0);
  }
  if ((byte)(local_50._1_1_ - 0xd) < 0x20) {
    local_54 = (local_34 >> 0x18) << 0x10 | (local_34 >> 0x10 & 0xff) << 8 | local_34 >> 8 & 0xff |
               local_54;
    rtw_hal_write_bbreg(param_1,0xb0c,0xffffffff);
    local_54 = (local_30 >> 0x10 & 0xff) << 0x10 | (local_30 >> 8 & 0xff) << 8 | local_30 & 0xff;
    rtw_hal_write_bbreg(param_1,0xb10,0xffffff);
LAB_000ac87e:
    if ((byte)(local_50._1_1_ + 0x9c) < 0x28) {
      local_54 = local_4c >> 0x10 | (uStack_24 >> 8) << 0x18;
      rtw_hal_write_bbreg(param_1,0xb20,0xffffffff);
      _rtw_memcpy(&local_54,(int)&uStack_24 + 2,4);
      rtw_hal_write_bbreg(param_1,0xb24,0xffffffff,local_54);
      rtw_hal_write_bbreg(param_1,0xb28,0xffffffff,0x40);
      local_54 = (local_1c & 0xff) << 0x10 | (local_20 >> 0x18) << 8 | local_20 >> 0x10 & 0xff |
                 (local_1c >> 8) << 0x18;
      rtw_hal_write_bbreg(param_1,0xb2c,0xffffffff);
      rtw_hal_write_bbreg(param_1,0xb38,0xffffffff,local_54);
      local_54 = CONCAT13(*(undefined1 *)(param_1 + 0x4761),
                          CONCAT12(*(undefined1 *)(param_1 + 0x4760),local_1c._2_2_));
      rtw_hal_write_bbreg(param_1,0xb30,0xffffffff);
      local_54 = (uint)*(byte *)(param_1 + 0x4764) << 0x10 | (uint)*(byte *)(param_1 + 0x4763) << 8
                 | (uint)*(byte *)(param_1 + 0x4762) | (uint)*(byte *)(param_1 + 0x4765) << 0x18;
      rtw_hal_write_bbreg(param_1,0xb34,0xffffffff);
      goto LAB_000ac974;
    }
  }
  else if ((byte)(local_50._1_1_ + 0x9c) < 0x28) {
    local_54 = (local_2c >> 8 & 0xff) << 0x10 | (local_2c & 0xff) << 8 | local_30 >> 0x18 | local_54
    ;
    rtw_hal_write_bbreg(param_1,0xb0c,0xffffffff);
    local_54 = (local_28 & 0xff) << 0x10 | (local_2c >> 0x18) << 8 | local_2c >> 0x10 & 0xff;
    rtw_hal_write_bbreg(param_1,0xb10,0xffffff);
    _rtw_memcpy(&local_54,(int)&local_28 + 1,4);
    rtw_hal_write_bbreg(param_1,0xb14,0xffffffff,local_54);
    goto LAB_000ac87e;
  }
  rtw_hal_write_bbreg(param_1,0xb20,0xffffffff,local_4c._2_2_);
  rtw_hal_write_bbreg(param_1,0xb24,0xffffffff,0x40);
  local_54 = (local_1c & 0xff) << 0x10 | (local_20 >> 0x18) << 8 | local_20 >> 0x10 & 0xff |
             (local_1c >> 8) << 0x18;
  rtw_hal_write_bbreg(param_1,0xb28,0xffffffff);
  rtw_hal_write_bbreg(param_1,0xb34,0xffffffff,local_54);
  local_54 = CONCAT13(*(undefined1 *)(param_1 + 0x4761),
                      CONCAT12(*(undefined1 *)(param_1 + 0x4760),local_1c._2_2_));
  rtw_hal_write_bbreg(param_1,0xb2c,0xffffffff);
  local_54 = (uint)*(byte *)(param_1 + 0x4764) << 0x10 | (uint)*(byte *)(param_1 + 0x4763) << 8 |
             (uint)*(byte *)(param_1 + 0x4762) | (uint)*(byte *)(param_1 + 0x4765) << 0x18;
  rtw_hal_write_bbreg(param_1,0xb30,0xffffffff);
  local_54 = local_1c >> 0x10;
  rtw_hal_write_bbreg(param_1,0xb38,0xffffffff);
LAB_000ac974:
  rtw_hal_write_bbreg(param_1,0xb48,0xff000000,local_50._2_1_);
  local_54 = ((local_4c & 0x1f) >> 4) << 8 | (local_4c >> 5 & 7) << 4 | local_50 >> 0x18 |
             ((local_4c >> 8 & 0xff) - 1) * 0x40;
  rtw_hal_write_bbreg(param_1,0xb4c,0x1ff);
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  bVar4 = cVar1 - 0x23;
  bVar9 = 1 < bVar4;
  bVar8 = bVar4 == 2;
  if (2 < bVar4) {
    bVar9 = 7 < (byte)(cVar1 - 0xfU);
    bVar8 = (byte)(cVar1 - 0xfU) == 8;
  }
  if (bVar9 && !bVar8) {
    if ((byte)(cVar1 - 6U) < 6) {
      if ((byte)(local_50._1_1_ - 5) < 8) {
        rtw_hal_write_bbreg(param_1,0xb4c,0xc0000000,0);
      }
      else if ((byte)(local_50._1_1_ - 0xd) < 0x20) {
        rtw_hal_write_bbreg(param_1,0xb4c,0xc0000000,1);
      }
      else if ((byte)(local_50._1_1_ + 0x9c) < 0x28) {
        rtw_hal_write_bbreg(param_1,0xb4c,0xc0000000,2);
      }
    }
  }
  else if ((byte)(local_50._1_1_ - 5) < 8) {
    rtw_hal_write_bbreg(param_1,0xb44,0xc0000000,0);
  }
  else if ((byte)(local_50._1_1_ - 0xd) < 0x20) {
    rtw_hal_write_bbreg(param_1,0xb44,0xc0000000,1);
  }
  else if ((byte)(local_50._1_1_ + 0x9c) < 0x28) {
    rtw_hal_write_bbreg(param_1,0xb44,0xc0000000,2);
  }
  rtw_hal_write_bbreg(param_1,0xb00,0x100,1);
  if ((byte)(local_50._1_1_ - 1) < 4) {
    rtw_hal_write_bbreg(param_1,0xb04,0xf,8);
    rtw_hal_write_bbreg(param_1,0xa84,0x80000000,0);
  }
  else {
    rtw_hal_write_bbreg(param_1,0xb04,0xf,4);
  }
  if ((local_50 & 0xe) == 8) {
    mpt_SetSingleTone_8814A(param_1,1);
    return uVar6;
  }
  return uVar6;
}
