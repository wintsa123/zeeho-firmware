// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_halmac_txfifo_wait_empty、_rtw_get_current_time、_rtw_get_passing_time_ms、rtw_msleep_os、printk，使用字符串 "%s%sRTW: ERROR %s: Fail to enter sleep mode! …"，并访问全局量 LAB_000b9316，根据条件分支处理。
// 名称：FUN_000b92d4
// 地址：0xb92d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000b92d4(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_38;
  undefined2 local_34;
  byte local_32;

  iVar10 = *(int *)(*(int *)(param_1 + 0x104) + 0x4558);
  iVar8 = *(int *)(param_1 + 0xcdc);
  iVar9 = *(int *)(iVar8 + 0x128);
  if (param_3 == 0 || param_2 == 0) {
    return -1;
  }
  iVar2 = rtw_halmac_txfifo_wait_empty(param_1,2000);
  if (iVar2 != 0) {
    return -1;
  }
  if (param_4 == 0) goto LAB_000b9316;
  local_38 = 0x7f;
  iVar7 = *(int *)(param_1 + 0xcdc);
  iVar11 = *(int *)(iVar7 + 0x128);
  uVar5 = _rtw_get_current_time();
  iVar2 = *(int *)(*(int *)(param_1 + 0x104) + 0x4558);
  uVar1 = *(ushort *)(iVar2 + 0x2c);
  uVar4 = 0;
  if (uVar1 == 0xd) {
    if (5 < *(ushort *)(iVar2 + 0x30)) goto LAB_000b938a;
    iVar2 = 0;
  }
  else {
    if (0xf < uVar1) {
LAB_000b938a:
      iVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x240))();
      if (iVar3 == 0) {
        iVar2 = 0;
        while( true ) {
          iVar2 = iVar2 + 1;
          local_38 = 0x7f;
          iVar3 = (**(code **)(iVar11 + 0x244))(iVar7,&local_38);
          uVar4 = _rtw_get_passing_time_ms(uVar5);
          if (iVar3 != 0) break;
          if (local_38 == 2) goto LAB_000b9736;
          if (2000 < uVar4) {
            iVar7 = -0x6e;
            goto LAB_000b9790;
          }
          rtw_msleep_os(1);
        }
        iVar7 = -2;
      }
      else {
        iVar7 = 0;
        if (iVar3 != 1) {
          iVar7 = -1;
        }
        iVar2 = 0;
        uVar4 = 0;
        if (iVar7 == 0) {
          iVar2 = 0;
          uVar4 = 0;
          goto LAB_000b9736;
        }
      }
LAB_000b9790:
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s: Fail to enter sleep mode! (%d, %d)\n",&_LC1,&_LC1,"_cpu_sleep",
               iVar3,local_38);
      }
      if (((rtw_drv_log_level < 4) ||
          (printk("%s%sRTW: %s: Cost %dms to polling %u times. (err=%d)\n",&_LC1,&_LC1,"_cpu_sleep",
                  uVar4,iVar2,iVar7), iVar7 != 0)) && (1 < rtw_drv_log_level)) {
        printk("%s%sRTW: ERROR %s: IC CPU fail to enter sleep mode!(%d)\n",&_LC1,&_LC1,"download_fw"
               ,iVar7);
      }
      goto LAB_000b9316;
    }
    iVar2 = 0;
  }
LAB_000b9736:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: Cost %dms to polling %u times. (err=%d)\n",&_LC1,&_LC1,"_cpu_sleep",uVar4,
           iVar2,0);
  }
LAB_000b9316:
  iVar2 = (**(code **)(iVar9 + 8))(iVar8,param_2,param_3);
  if (iVar2 == 0) {
    *(undefined1 *)(iVar10 + 0x38) = 0;
    iVar2 = (**(code **)(iVar9 + 0x14))(iVar8,&local_34);
    if (iVar2 == 0) {
      *(undefined2 *)(iVar10 + 0x2c) = local_34;
      *(ushort *)(iVar10 + 0x30) = (ushort)local_32;
      *(int *)(iVar10 + 0x28) = param_3;
    }
    iVar10 = 0;
    if (param_4 != 0) {
      iVar10 = FUN_000b7434(param_1);
      if (iVar10 == 0) {
        if (*(char *)(*(int *)(param_1 + 0x104) + 0x2edb) == '\0') {
          uVar5 = 0;
        }
        else {
          uVar5 = 2;
        }
        iVar8 = (**(code **)(iVar9 + 0x2c))(iVar8,uVar5);
        if (iVar8 == 0) {
          iVar8 = rtw_halmac_rx_agg_switch(param_1,1);
          if (iVar8 == 0) {
            iVar8 = FUN_000b8a3c(param_1);
            iVar10 = -(uint)(iVar8 != 0);
          }
          else {
            iVar10 = -1;
          }
        }
        else {
          iVar10 = -1;
        }
      }
      else {
        iVar10 = -1;
      }
    }
  }
  else {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s: download firmware FAIL! status=0x%02x\n",&_LC1,&_LC1,"download_fw",
             iVar2);
    }
    uVar6 = *(undefined4 *)(param_1 + 0x104);
    uVar5 = _rtw_read16(uVar6,0x80);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: 0x%X = 0x%04x\n",&_LC1,&_LC1,"_debug_dlfw_fail",0x80,uVar5);
    }
    uVar5 = _rtw_read32(uVar6,0x10f8);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: 0x%X = 0x%08x\n",&_LC1,&_LC1,"_debug_dlfw_fail",0x10f8,uVar5);
    }
    iVar8 = 0;
    do {
      uVar5 = _rtw_read32(uVar6,0x10fc);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s: 0x%X = 0x%08x (%u/%u)\n",&_LC1,&_LC1,"_debug_dlfw_fail",0x10fc,uVar5,
               iVar8,5);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 5);
    _rtw_write8(uVar6,0x3a,0x28);
    uVar5 = _rtw_read8(uVar6,0x3a);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: 0x%X = 0x%02x\n",&_LC1,&_LC1,"_debug_dlfw_fail",0x3a,uVar5);
    }
    _rtw_write8(uVar6,0xf6,1);
    uVar5 = _rtw_read8(uVar6,0xf6);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: 0x%X = 0x%02x\n",&_LC1,&_LC1,"_debug_dlfw_fail",0xf6,uVar5);
    }
    iVar8 = 0;
    do {
      uVar5 = _rtw_read32(uVar6,0xc0);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s: 0x%X = 0x%08x (%u/%u)\n",&_LC1,&_LC1,"_debug_dlfw_fail",0xc0,uVar5,
               iVar8,5);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 5);
    mac_reg_dump(0,uVar6);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ======= SDIO Local REG =======\n",&_LC1,&_LC1);
    }
    sdio_local_reg_dump(0,uVar6);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ======= SDIO CCCR REG =======\n",&_LC1,&_LC1);
    }
    sd_f0_reg_dump(0,uVar6);
    rtw_msleep_os(10000);
    uVar5 = _rtw_read16(uVar6,0x80);
    iVar10 = -1;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: 0x%X = 0x%04x (after 10 secs)\n",&_LC1,&_LC1,"_debug_dlfw_fail",0x80,
             uVar5);
      iVar10 = -1;
    }
  }
  return iVar10;
}
