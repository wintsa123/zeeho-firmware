// 功能：实现 mpt_ProSetPMacTx：设置、写入或发送数据；调用 printk、hal_chk_bw_cap、rtw_hal_write_bbreg、FUN_000ac5b4、FUN_000aca42，使用字符串 "%s%sRTW: SGI %d bSPreamble %d bSTBC %d bLDPC …"，并访问全局量 LAB_000aef7a，根据条件分支处理。
// 名称：mpt_ProSetPMacTx
// 地址：0xaec62
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint mpt_ProSetPMacTx(int param_1)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  uint local_20;
  undefined4 local_1c;

  iVar7 = *(int *)(param_1 + 0x4558);
  local_50 = *(uint *)(param_1 + 0x3798);
  local_4c = *(uint *)(param_1 + 0x379c);
  local_44 = *(undefined4 *)(param_1 + 0x37a4);
  local_40 = *(uint *)(param_1 + 0x37a8);
  local_3c = *(uint *)(param_1 + 0x37ac);
  local_38 = *(uint *)(param_1 + 0x37b0);
  local_34 = *(uint *)(param_1 + 0x37b4);
  local_30 = *(uint *)(param_1 + 0x37b8);
  local_2c = *(uint *)(param_1 + 0x37bc);
  local_28 = *(uint *)(param_1 + 0x37c0);
  uStack_24 = *(uint *)(param_1 + 0x37c4);
  local_20 = *(uint *)(param_1 + 0x37c8);
  local_1c = *(uint *)(param_1 + 0x37cc);
  if (*(int *)(param_1 + 0x3080) != 0) {
    local_4c = CONCAT22((short)*(int *)(param_1 + 0x3080),(undefined2)local_4c);
  }
  local_48 = *(uint *)(param_1 + 0x37a0);
  if (*(uint *)(param_1 + 0x308c) != 0) {
    local_48 = *(uint *)(param_1 + 0x308c);
  }
  if ((3 < rtw_drv_log_level) &&
     (printk("%s%sRTW: SGI %d bSPreamble %d bSTBC %d bLDPC %d NDP_sound %d\n",&_LC0,&_LC0,
             local_4c & 1,(local_4c & 3) >> 1,(local_4c & 7) >> 2,(local_4c & 0xf) >> 3,
             (local_4c & 0x1f) >> 4), 3 < rtw_drv_log_level)) {
    printk("%s%sRTW: TXSC %d BandWidth %d PacketPeriod %d PacketCount %d PacketLength %d PacketPattern %d\n"
           ,&_LC0,&_LC0,local_50._3_1_,local_4c >> 5 & 7,local_4c >> 0x10,local_48,local_44,
           local_40 & 0xff);
  }
  bVar4 = *(byte *)(iVar7 + 0x10412);
  bVar3 = bVar4 & 0xf;
  if ((bVar4 & 0xf) < 2) {
    bVar4 = local_50._1_1_ + 0x92;
    bVar9 = 8 < bVar4;
    bVar8 = bVar4 == 9;
    if (9 < bVar4) {
      bVar9 = 6 < (byte)(local_50._1_1_ - 0x15U);
      bVar8 = (byte)(local_50._1_1_ - 0x15U) == 7;
    }
    if (!bVar9 || bVar8) {
      return 0;
    }
LAB_000aef7a:
    bVar4 = local_50._1_1_ + 0x88;
    bVar9 = 8 < bVar4;
    bVar8 = bVar4 == 9;
    if (9 < bVar4) {
      bVar9 = 6 < (byte)(local_50._1_1_ - 0x1dU);
      bVar8 = (byte)(local_50._1_1_ - 0x1dU) == 7;
    }
    if (!bVar9 || bVar8) {
      return 0;
    }
LAB_000aef92:
    bVar4 = local_50._1_1_ + 0x7e;
    bVar9 = 8 < bVar4;
    bVar8 = bVar4 == 9;
    if (9 < bVar4) {
      bVar9 = 6 < (byte)(local_50._1_1_ - 0x25U);
      bVar8 = (byte)(local_50._1_1_ - 0x25U) == 7;
    }
    if (!bVar9 || bVar8) {
      return 0;
    }
  }
  else {
    if (bVar3 < 3) goto LAB_000aef7a;
    if (bVar3 < 4) goto LAB_000aef92;
  }
  bVar4 = *(byte *)(param_1 + 0x2ada);
  if (((bVar4 & 0x40) == 0) && ((byte)(local_50._1_1_ + 0x9cU) < 0x28)) {
    return bVar4 & 0x40;
  }
  if (((bVar4 & 0x18) == 0) && ((byte)(local_50._1_1_ - 0xdU) < 0x20)) {
    return bVar4 & 0x18;
  }
  if (((local_4c & 0xe0) == 0x20) && (iVar7 = hal_chk_bw_cap(param_1,8), iVar7 != 0)) {
    local_4c = local_4c & 0xffffff1f | 0x20;
  }
  else if (((local_4c & 0xe0) == 0x40) && (iVar7 = hal_chk_bw_cap(param_1,0x10), iVar7 != 0)) {
    local_4c = local_4c & 0xffffff1f | 0x40;
  }
  else {
    local_4c = local_4c & 0xffffff1f;
  }
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2aU) < 8) {
    return 1;
  }
  uVar6 = local_50 & 1;
  if ((local_50 & 1) == 0) {
    if (*(char *)(param_1 + 0x37dc) == '\x03') {
      rtw_hal_write_bbreg(param_1,0xb04,0xf,2);
      if (*(int *)(param_1 + 0x366c) - 1U < 4) {
        FUN_000ac5b4(param_1);
      }
      else {
        FUN_000aca42(param_1);
      }
    }
    else if (*(int *)(param_1 + 0x366c) - 1U < 4) {
      local_54 = rtw_hal_read_bbreg(param_1,0xf50,0xffff);
      rtw_hal_write_bbreg(param_1,0xb1c,0xffff,local_54 + 0x32);
      rtw_hal_write_bbreg(param_1,0xb04,0xf,2);
    }
    else {
      rtw_hal_write_bbreg(param_1,0xb04,0xf,2);
    }
    if (*(char *)(param_1 + 0x37dc) == '\x04') {
      if (*(int *)(param_1 + 0x366c) - 1U < 4) {
        FUN_000ac5b4(param_1);
      }
      else {
        FUN_000aca42(param_1);
      }
      mpt_SetSingleTone_8814A(param_1,0,1);
    }
    *(undefined1 *)(param_1 + 0x37dc) = 0;
    return 1;
  }
  uVar2 = local_50 >> 8 & 0xff;
  *(uint *)(param_1 + 0x366c) = uVar2;
  uVar5 = local_50 & 0xe;
  if (uVar5 == 6) {
    *(undefined1 *)(param_1 + 0x37dc) = 3;
    local_48 = 1;
    hal_mpt_SetTxPower(param_1);
    if ((byte)(local_50._1_1_ - 1U) < 4) {
      FUN_000ac702(param_1);
    }
    else {
      FUN_000ac8ee(param_1);
    }
LAB_000aed66:
    if ((byte)(local_50._1_1_ - 1U) < 4) goto LAB_000aed74;
LAB_000af12c:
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
      *(undefined1 *)(param_1 + 0x37dc) = 4;
      local_48 = 1;
      if ((uVar2 - 1 & 0xff) < 4) {
        FUN_000ac702(param_1);
      }
      else {
        FUN_000ac8ee(param_1);
      }
      goto LAB_000aed66;
    }
    if (uVar5 != 2) goto LAB_000aed66;
    *(undefined1 *)(param_1 + 0x37dc) = 1;
    if (3 < (uVar2 - 1 & 0xff)) goto LAB_000af12c;
    if (local_48 == 0) {
      local_48 = 0xffff;
    }
LAB_000aed74:
    local_54 = local_48 | local_40 & 0xffff0000;
    rtw_hal_write_bbreg(param_1,0xb1c,0xffffffff);
    local_54 = local_3c & 0xffff0000 | (local_3c >> 8 & 0xff) << 8 | local_3c & 0xff;
    rtw_hal_write_bbreg(param_1,0xb40,0xffffffff);
    local_54 = local_38 & 0xffff;
    rtw_hal_write_bbreg(param_1,0xb44,0xffff);
    rtw_hal_write_bbreg(param_1,0xb0c,0x8000000,(local_4c & 2) == 0);
  }
  if ((byte)(local_50._1_1_ - 0xdU) < 0x20) {
    local_54 = (local_34 >> 0x18) << 0x10 | (local_34 >> 0x10 & 0xff) << 8 | local_34 >> 8 & 0xff |
               local_54;
    rtw_hal_write_bbreg(param_1,0xb0c,0xffffffff);
    local_54 = (local_30 >> 0x10 & 0xff) << 0x10 | (local_30 >> 8 & 0xff) << 8 | local_30 & 0xff;
    rtw_hal_write_bbreg(param_1,0xb10,0xffffff);
LAB_000af1ca:
    if ((byte)(local_50._1_1_ + 0x9cU) < 0x28) {
      local_54 = local_4c >> 0x10 | (uStack_24 >> 8) << 0x18;
      rtw_hal_write_bbreg(param_1,0xb20,0xffffffff);
      _rtw_memcpy(&local_54,(int)&uStack_24 + 2,4);
      rtw_hal_write_bbreg(param_1,0xb24,0xffffffff,local_54);
      rtw_hal_write_bbreg(param_1,0xb28,0xffffffff,0x40);
      local_54 = (local_1c & 0xff) << 0x10 | (local_20 >> 0x18) << 8 | local_20 >> 0x10 & 0xff |
                 (local_1c >> 8) << 0x18;
      rtw_hal_write_bbreg(param_1,0xb2c,0xffffffff);
      rtw_hal_write_bbreg(param_1,0xb38,0xffffffff,local_54);
      local_54 = CONCAT13(*(undefined1 *)(param_1 + 0x47c9),
                          CONCAT12(*(undefined1 *)(param_1 + 0x47c8),local_1c._2_2_));
      rtw_hal_write_bbreg(param_1,0xb30,0xffffffff);
      local_54 = (uint)*(byte *)(param_1 + 0x47cc) << 0x10 | (uint)*(byte *)(param_1 + 0x47cb) << 8
                 | (uint)*(byte *)(param_1 + 0x47ca) | (uint)*(byte *)(param_1 + 0x47cd) << 0x18;
      rtw_hal_write_bbreg(param_1,0xb34,0xffffffff);
      goto LAB_000af2c0;
    }
  }
  else if ((byte)(local_50._1_1_ + 0x9cU) < 0x28) {
    local_54 = (local_2c >> 8 & 0xff) << 0x10 | (local_2c & 0xff) << 8 | local_30 >> 0x18 | local_54
    ;
    rtw_hal_write_bbreg(param_1,0xb0c,0xffffffff);
    local_54 = (local_28 & 0xff) << 0x10 | (local_2c >> 0x18) << 8 | local_2c >> 0x10 & 0xff;
    rtw_hal_write_bbreg(param_1,0xb10,0xffffff);
    _rtw_memcpy(&local_54,(int)&local_28 + 1,4);
    rtw_hal_write_bbreg(param_1,0xb14,0xffffffff,local_54);
    goto LAB_000af1ca;
  }
  rtw_hal_write_bbreg(param_1,0xb20,0xffffffff,local_4c._2_2_);
  rtw_hal_write_bbreg(param_1,0xb24,0xffffffff,0x40);
  local_54 = (local_1c & 0xff) << 0x10 | (local_20 >> 0x18) << 8 | local_20 >> 0x10 & 0xff |
             (local_1c >> 8) << 0x18;
  rtw_hal_write_bbreg(param_1,0xb28,0xffffffff);
  rtw_hal_write_bbreg(param_1,0xb34,0xffffffff,local_54);
  local_54 = CONCAT13(*(undefined1 *)(param_1 + 0x47c9),
                      CONCAT12(*(undefined1 *)(param_1 + 0x47c8),local_1c._2_2_));
  rtw_hal_write_bbreg(param_1,0xb2c,0xffffffff);
  local_54 = (uint)*(byte *)(param_1 + 0x47cc) << 0x10 | (uint)*(byte *)(param_1 + 0x47cb) << 8 |
             (uint)*(byte *)(param_1 + 0x47ca) | (uint)*(byte *)(param_1 + 0x47cd) << 0x18;
  rtw_hal_write_bbreg(param_1,0xb30,0xffffffff);
  local_54 = local_1c >> 0x10;
  rtw_hal_write_bbreg(param_1,0xb38,0xffffffff);
LAB_000af2c0:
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
      if ((byte)(local_50._1_1_ - 5U) < 8) {
        rtw_hal_write_bbreg(param_1,0xb4c,0xc0000000,0);
      }
      else if ((byte)(local_50._1_1_ - 0xdU) < 0x20) {
        rtw_hal_write_bbreg(param_1,0xb4c,0xc0000000,1);
      }
      else if ((byte)(local_50._1_1_ + 0x9cU) < 0x28) {
        rtw_hal_write_bbreg(param_1,0xb4c,0xc0000000,2);
      }
    }
  }
  else if ((byte)(local_50._1_1_ - 5U) < 8) {
    rtw_hal_write_bbreg(param_1,0xb44,0xc0000000,0);
  }
  else if ((byte)(local_50._1_1_ - 0xdU) < 0x20) {
    rtw_hal_write_bbreg(param_1,0xb44,0xc0000000,1);
  }
  else if ((byte)(local_50._1_1_ + 0x9cU) < 0x28) {
    rtw_hal_write_bbreg(param_1,0xb44,0xc0000000,2);
  }
  rtw_hal_write_bbreg(param_1,0xb00,0x100,1);
  if ((byte)(local_50._1_1_ - 1U) < 4) {
    rtw_hal_write_bbreg(param_1,0xb04,0xf,8);
    rtw_hal_write_bbreg(param_1,0xa84,0x80000000,0);
  }
  else {
    rtw_hal_write_bbreg(param_1,0xb04,0xf,4);
  }
  if ((local_50 & 0xe) == 8) {
    mpt_SetSingleTone_8814A(param_1,1);
  }
  return uVar6;
}
