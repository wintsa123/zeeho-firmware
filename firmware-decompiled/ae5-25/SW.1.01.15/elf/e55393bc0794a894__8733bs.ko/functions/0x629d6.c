// 功能：实现 EfusePgPacketWrite_BT：设置、写入或发送数据；调用 printk、FUN_000622be、current_size、max_available、_rtw_memset，使用字符串 "%s%sRTW: %s: max_available=%d "，并访问全局量 LAB_00062f8e，根据条件分支处理。
// 名称：EfusePgPacketWrite_BT
// 地址：0x629d6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1
EfusePgPacketWrite_BT
          (undefined4 param_1,byte param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  undefined1 uVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  byte local_34;
  byte local_33;
  char local_32;
  char local_31;
  char local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  char local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;
  char local_28;
  char local_27;
  char local_26;
  char local_25;
  char local_24;
  char local_23;
  char local_22;
  undefined1 local_21;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: max_available=%d\n",&_LC0,&_LC0,"hal_BT_EfusePgCheckAvailableAddr",0x1d8);
  }
  uVar4 = FUN_000622be(param_1,param_5);
  if (0x1d7 < uVar4) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: Error!! current_size(%d)>max_available(%d)\n",&_LC0,&_LC0,
             "hal_BT_EfusePgCheckAvailableAddr",uVar4,0x1d8);
    }
    return 0;
  }
  _rtw_memset(&local_29,0xff,8);
  local_2a = (byte)param_3;
  local_2b = param_2;
  efuse_WordEnableDataRead(param_3,param_4,&local_29);
  local_21 = Efuse_CalculateWordCnts(local_2a);
  local_33 = 0;
  uVar8 = (ushort)fakeBTEfuseUsedBytes & 0x1ff;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: startAddr=%#X\n",&_LC0,&_LC0,"hal_EfusePartialWriteCheck",uVar8);
  }
  iVar5 = rtw_efuse_bt_access(param_1,0,uVar8,1,&local_33);
  if ((iVar5 != 0) && (local_33 != 0xff)) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: Something Wrong! last bytes(%#X=0x%02X) is not 0xFF\n",&_LC0,&_LC0,
             "hal_EfusePartialWriteCheck",uVar8,local_33);
    }
    return 0;
  }
  if (local_2b < 0x10) {
    local_33 = 0;
    local_34 = local_2a | local_2b << 4;
    cVar6 = '\x05';
    do {
      rtw_efuse_bt_access(param_1,1,uVar8,1,&local_34);
      rtw_efuse_bt_access(param_1,0,uVar8,1,&local_33);
      if (local_33 != 0xff) {
        if (local_33 == local_34) {
          uVar1 = 1;
          bVar2 = true;
        }
        else if (rtw_drv_log_level < 2) {
          uVar1 = 0;
          bVar2 = false;
        }
        else {
          printk("%s%sRTW: ERROR %s: PG Header Fail!!(pg=0x%02X read=0x%02X)\n",&_LC0,&_LC0,
                 "hal_EfusePgPacketWrite1ByteHeader",local_34,local_33);
          uVar1 = 0;
          bVar2 = false;
        }
        goto LAB_00062f8e;
      }
      cVar6 = cVar6 + -1;
    } while (cVar6 != '\0');
    uVar1 = 0;
    bVar2 = false;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: Repeat over limit for pg_header!!\n",&_LC0,&_LC0,
             "hal_EfusePgPacketWrite1ByteHeader");
    }
  }
  else {
    uVar4 = 0;
    local_33 = 0;
    local_34 = local_2b << 5 | 0xf;
    do {
      rtw_efuse_bt_access(param_1,1,uVar8,1,&local_34);
      rtw_efuse_bt_access(param_1,0,uVar8,1,&local_33);
      if (local_33 != 0xff) {
        if (local_33 == local_34) {
          uVar7 = uVar8 + 1;
          local_34 = (local_2b & 0xf8) << 1 | local_2a;
          goto LAB_00062bfa;
        }
        if (rtw_drv_log_level < 2) {
          uVar1 = 0;
          bVar2 = false;
        }
        else {
          printk("%s%sRTW: ERROR %s: PG Header Fail!!(pg=0x%02X read=0x%02X)\n",&_LC0,&_LC0,
                 "hal_EfusePgPacketWrite2ByteHeader",local_34,local_33);
          uVar1 = 0;
          bVar2 = false;
        }
        goto LAB_00062f8e;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 5);
    if (rtw_drv_log_level < 4) {
      uVar1 = 0;
      bVar2 = false;
    }
    else {
      printk("%s%sRTW: %s: Repeat over limit for pg_header!!\n",&_LC0,&_LC0,
             "hal_EfusePgPacketWrite2ByteHeader");
      uVar1 = 0;
      bVar2 = false;
    }
  }
  goto LAB_00062f8e;
  while (uVar4 = uVar11 + 1, uVar11 < 4) {
LAB_00062bfa:
    uVar11 = uVar4 & 0xff;
    rtw_efuse_bt_access(param_1,1,uVar7,1,&local_34);
    rtw_efuse_bt_access(param_1,0,uVar7,1,&local_33);
    if (local_33 != 0xff) {
      if (local_33 == local_34) {
        uVar1 = 1;
        bVar2 = true;
        uVar8 = uVar7;
      }
      else if (rtw_drv_log_level < 2) {
        uVar1 = 0;
        bVar2 = false;
      }
      else {
        printk("%s%sRTW: ERROR %s: PG EXT Header Fail!!(pg=0x%02X read=0x%02X)\n",&_LC0,&_LC0,
               "hal_EfusePgPacketWrite2ByteHeader",local_34,local_33);
        uVar1 = 0;
        bVar2 = false;
      }
      goto LAB_00062f8e;
    }
  }
  if (rtw_drv_log_level < 4) {
    uVar1 = 0;
    bVar2 = false;
  }
  else {
    printk("%s%sRTW: %s: Repeat over limit for ext_header!!\n",&_LC0,&_LC0,
           "hal_EfusePgPacketWrite2ByteHeader");
    uVar1 = 0;
    bVar2 = false;
  }
LAB_00062f8e:
  bVar3 = local_2a;
  if (!bVar2) {
    return 0;
  }
  sVar10 = uVar8 + 1;
  _rtw_memset(&local_33,0xff,8);
  if ((bVar3 & 1) == 0) {
    rtw_efuse_bt_access(param_1,1,sVar10,1,&local_29);
    sVar9 = uVar8 + 3;
    rtw_efuse_bt_access(param_1,1,uVar8 + 2,1,&local_28);
    rtw_efuse_bt_access(param_1,0,sVar10,1,&local_33);
    rtw_efuse_bt_access(param_1,0,uVar8 + 2,1,&local_32);
    if (local_29 == local_33) {
      if (local_28 == local_32) {
        uVar4 = 0xf;
      }
      else {
        uVar4 = 0xe;
      }
    }
    else {
      uVar4 = 0xe;
    }
  }
  else {
    uVar4 = 0xf;
    sVar9 = sVar10;
  }
  sVar10 = sVar9;
  if ((bVar3 & 2) == 0) {
    rtw_efuse_bt_access(param_1,1,sVar9,1,&local_27);
    sVar10 = sVar9 + 2;
    rtw_efuse_bt_access(param_1,1,sVar9 + 1,1,&local_26);
    rtw_efuse_bt_access(param_1,0,sVar9,1,&local_31);
    rtw_efuse_bt_access(param_1,0,sVar9 + 1,1,&local_30);
    if ((local_27 != local_31) || (local_26 != local_30)) {
      uVar4 = uVar4 & 0xfd;
    }
  }
  sVar9 = sVar10;
  if ((bVar3 & 4) == 0) {
    rtw_efuse_bt_access(param_1,1,sVar10,1,&local_25);
    sVar9 = sVar10 + 2;
    rtw_efuse_bt_access(param_1,1,sVar10 + 1,1,&local_24);
    rtw_efuse_bt_access(param_1,0,sVar10,1,&local_2f);
    rtw_efuse_bt_access(param_1,0,sVar10 + 1,1,&local_2e);
    if ((local_25 == local_2f) && (local_24 == local_2e)) goto LAB_00062fc4;
    if ((bVar3 & 8) != 0) goto LAB_00062ed0;
    uVar4 = uVar4 & 0xfb;
LAB_00062e76:
    rtw_efuse_bt_access(param_1,1,sVar9,1,&local_23);
    rtw_efuse_bt_access(param_1,1,sVar9 + 1,1,&local_22);
    rtw_efuse_bt_access(param_1,0,sVar9,1,&local_2d);
    rtw_efuse_bt_access(param_1,0,sVar9 + 1,1,&local_2c);
    if ((local_23 != local_2d) || (local_22 != local_2c)) goto LAB_00062ed0;
  }
  else {
LAB_00062fc4:
    if ((bVar3 & 8) == 0) goto LAB_00062e76;
  }
  if (uVar4 == 0xf) {
    if (rtw_drv_log_level < 4) {
      return uVar1;
    }
    printk("%s%sRTW: %s: OK!!\n",&_LC0,&_LC0,"hal_EfusePgPacketWriteData");
    return uVar1;
  }
LAB_00062ed0:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: Fail!!\n",&_LC0,&_LC0,"hal_EfusePgPacketWriteData");
  }
  return 0;
}
