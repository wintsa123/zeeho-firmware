// 功能：实现 bb_reg_dump：输出日志或调试信息；调用 printk、seq_printf、_rtw_read32，使用字符串 "%s%sRTW: ======= BB REG ======= "，并访问全局量 LAB_00017638，根据条件分支处理。
// 名称：bb_reg_dump
// 地址：0x175c2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void bb_reg_dump(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ======= BB REG =======\n",&_LC1,&_LC1);
    }
  }
  else {
    seq_printf(param_1,"======= BB REG =======\n");
  }
  uVar3 = 1;
  iVar4 = 0x800;
  do {
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    if (uVar2 == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar4);
        }
        goto LAB_00017638;
      }
      seq_printf(param_1,"0x%04x",iVar4);
LAB_0001766a:
      uVar1 = _rtw_read32(param_2,iVar4);
      seq_printf(param_1," 0x%08x ",uVar1);
      if ((uVar3 & 3) == 0) {
        seq_printf(param_1,&_LC88);
      }
    }
    else {
      if (param_1 != 0) goto LAB_0001766a;
LAB_00017638:
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read32(param_2,iVar4);
        printk(&_LC93,uVar1);
      }
      if (((uVar3 & 3) == 0) && (rtw_drv_log_level != 0)) {
        printk(&_LC87);
      }
    }
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
  } while (iVar4 != 0x1000);
  uVar3 = 0x201;
  iVar4 = 0x1800;
  do {
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    if (uVar2 == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar4);
        }
        goto LAB_00017708;
      }
      seq_printf(param_1,"0x%04x",iVar4);
LAB_0001772e:
      uVar1 = _rtw_read32(param_2,iVar4);
      seq_printf(param_1," 0x%08x ",uVar1);
      if ((uVar3 & 3) == 0) {
        seq_printf(param_1,&_LC88);
      }
    }
    else {
      if (param_1 != 0) goto LAB_0001772e;
LAB_00017708:
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read32(param_2,iVar4);
        printk(&_LC93,uVar1);
        if (((uVar3 & 3) == 0) && (rtw_drv_log_level != 0)) {
          printk(&_LC87);
        }
      }
    }
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
    if (iVar4 == 0x2000) {
      return;
    }
  } while( true );
}
