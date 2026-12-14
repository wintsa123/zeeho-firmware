// 功能：实现 rpwmtimeout_workitem_callback：处理相关业务逻辑；调用 ATOMIC_READ、_rtw_down_sema、printk、rtw_hal_set_hwreg、mod_timer，使用字符串 "%s%sRTW: %s: rpwm=0x%02X cpwm=0x%02X CPWM don…"，并访问全局量 LAB_00043a34，根据条件分支处理。
// 名称：rpwmtimeout_workitem_callback
// 地址：0x43960
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rpwmtimeout_workitem_callback(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte local_1c [8];

  iVar5 = *(int *)(param_1 + -0xac8);
  if (iVar5 == 0) {
    return;
  }
  iVar2 = ATOMIC_READ(*(int *)(iVar5 + 0x14) + 4);
  if (iVar2 == 1) {
    return;
  }
  iVar2 = ATOMIC_READ(*(int *)(iVar5 + 0x14) + 8);
  if (iVar2 == 1) {
    return;
  }
  iVar2 = param_1 + -0x4c;
  _rtw_down_sema(iVar2);
  if ((*(char *)(param_1 + -0x34) == *(char *)(param_1 + -0x33)) || (1 < *(byte *)(param_1 + -0x33))
     ) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: rpwm=0x%02X cpwm=0x%02X CPWM done!\n",&_LC0,&_LC0,
             "rpwmtimeout_workitem_callback",*(undefined1 *)(param_1 + -0x34),
             *(undefined1 *)(param_1 + -0x33));
    }
    goto LAB_00043a34;
  }
  bVar1 = *(byte *)(param_1 + -0x30);
  *(byte *)(param_1 + -0x30) = bVar1 + 1;
  if (bVar1 < 3) {
    local_1c[0] = *(byte *)(param_1 + -0x32) | *(byte *)(param_1 + -0x34) | 0x40;
    rtw_hal_set_hwreg(iVar5,0x23,local_1c);
    *(byte *)(param_1 + -0x32) = *(byte *)(param_1 + -0x32) ^ 0x80;
    mod_timer(param_1 + 0x10,jiffies + 1);
    goto LAB_00043a34;
  }
  *(undefined1 *)(param_1 + -0x30) = 0;
  _rtw_up_sema(iVar2);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: +%s: rpwm=0x%02X cpwm=0x%02X\n",&_LC0,&_LC0,"rpwmtimeout_workitem_callback",
           *(undefined1 *)(param_1 + -0x34),*(undefined1 *)(param_1 + -0x33));
  }
  iVar3 = _rtw_read32(iVar5,0x10fc);
  if ((rtw_drv_log_level < 4) ||
     (printk("%s%sRTW: [PS-DBG] Reg_10FC =0x%08x\n",&_LC0,&_LC0,iVar3), rtw_drv_log_level < 4)) {
LAB_000439ee:
    if (iVar3 == -0x5050506) {
      if (3 < rtw_drv_log_level) {
        uVar4 = _rtw_read32(iVar5,0x48c);
        printk("%s%sRTW: [PS-DBG] Reg_48C =0x%08x\n",&_LC0,&_LC0,uVar4);
        if (3 < rtw_drv_log_level) {
          uVar4 = _rtw_read32(iVar5,0x490);
          printk("%s%sRTW: [PS-DBG] Reg_490 =0x%08x\n",&_LC0,&_LC0,uVar4);
          if (3 < rtw_drv_log_level) {
            uVar4 = _rtw_read32(iVar5,0x494);
            printk("%s%sRTW: [PS-DBG] Reg_494 =0x%08x\n",&_LC0,&_LC0,uVar4);
            if (3 < rtw_drv_log_level) {
              uVar4 = _rtw_read32(iVar5,0x498);
              printk("%s%sRTW: [PS-DBG] Reg_498 =0x%08x\n",&_LC0,&_LC0,uVar4);
              if (3 < rtw_drv_log_level) {
                uVar4 = _rtw_read32(iVar5,0x49c);
                printk("%s%sRTW: [PS-DBG] Reg_49C =0x%08x\n",&_LC0,&_LC0,uVar4);
                if (3 < rtw_drv_log_level) {
                  uVar4 = _rtw_read32(iVar5,0x4a0);
                  printk("%s%sRTW: [PS-DBG] Reg_4A0 =0x%08x\n",&_LC0,&_LC0,uVar4);
                  if (3 < rtw_drv_log_level) {
                    uVar4 = _rtw_read32(iVar5,0x1bc);
                    printk("%s%sRTW: [PS-DBG] Reg_1BC =0x%08x\n",&_LC0,&_LC0,uVar4);
                    if (3 < rtw_drv_log_level) {
                      uVar4 = _rtw_read32(iVar5,8);
                      printk("%s%sRTW: [PS-DBG] Reg_008 =0x%08x\n",&_LC0,&_LC0,uVar4);
                      if (3 < rtw_drv_log_level) {
                        uVar4 = _rtw_read32(iVar5,0x2f0);
                        printk("%s%sRTW: [PS-DBG] Reg_2F0 =0x%08x\n",&_LC0,&_LC0,uVar4);
                        if (3 < rtw_drv_log_level) {
                          uVar4 = _rtw_read32(iVar5,0x2f4);
                          printk("%s%sRTW: [PS-DBG] Reg_2F4 =0x%08x\n",&_LC0,&_LC0,uVar4);
                          if (3 < rtw_drv_log_level) {
                            uVar4 = _rtw_read32(iVar5,0x2f8);
                            printk("%s%sRTW: [PS-DBG] Reg_2F8 =0x%08x\n",&_LC0,&_LC0,uVar4);
                            if (3 < rtw_drv_log_level) {
                              uVar4 = _rtw_read32(iVar5,0x2fc);
                              printk("%s%sRTW: [PS-DBG] Reg_2FC =0x%08x\n",&_LC0,&_LC0,uVar4);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_00043bb8:
      rtw_dump_fifo(0,iVar5,5,0,0xc00);
    }
  }
  else {
    uVar4 = _rtw_read32(iVar5,0x10f8);
    printk("%s%sRTW: [PS-DBG] Reg_10F8 =0x%08x\n",&_LC0,&_LC0,uVar4);
    if (rtw_drv_log_level < 4) goto LAB_000439ee;
    uVar4 = _rtw_read32(iVar5,0x11f8);
    printk("%s%sRTW: [PS-DBG] Reg_11F8 =0x%08x\n",&_LC0,&_LC0,uVar4);
    if (rtw_drv_log_level < 4) goto LAB_000439ee;
    uVar4 = _rtw_read32(iVar5,0x4a4);
    printk("%s%sRTW: [PS-DBG] Reg_4A4 =0x%08x\n",&_LC0,&_LC0,uVar4);
    if (3 < rtw_drv_log_level) {
      uVar4 = _rtw_read32(iVar5,0x4a8);
      printk("%s%sRTW: [PS-DBG] Reg_4A8 =0x%08x\n",&_LC0,&_LC0,uVar4);
      goto LAB_000439ee;
    }
    if (iVar3 == -0x5050506) goto LAB_00043bb8;
  }
  iVar3 = _rtw_read8(iVar5,0x100);
  if (iVar3 != 0xea) {
    local_1c[1] = 2;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: \n%s: FW already leave 32K!\n\n",&_LC0,&_LC0,"rpwmtimeout_workitem_callback")
      ;
    }
    cpwm_int_hdl(iVar5,local_1c);
    return;
  }
  _rtw_down_sema(iVar2);
  if ((*(char *)(param_1 + -0x34) == *(char *)(param_1 + -0x33)) || (1 < *(byte *)(param_1 + -0x33))
     ) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: cpwm=%d, nothing to do!\n",&_LC0,&_LC0,"rpwmtimeout_workitem_callback",
             *(undefined1 *)(param_1 + -0x33));
    }
  }
  else {
    *(undefined1 *)(param_1 + -4) = 1;
    rtw_set_rpwm(iVar5,*(undefined1 *)(param_1 + -0x34));
    *(undefined1 *)(param_1 + -4) = 0;
  }
LAB_00043a34:
  _rtw_up_sema(iVar2);
  return;
}
