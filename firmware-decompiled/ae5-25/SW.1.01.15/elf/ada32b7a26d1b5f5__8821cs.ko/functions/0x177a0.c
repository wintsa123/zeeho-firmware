// 功能：实现 bb_reg_dump_ex：输出日志或调试信息；调用 printk、seq_printf、_rtw_read32，使用字符串 "%s%sRTW: ======= BB REG ======= "，根据条件分支处理，包含循环遍历。
// 名称：bb_reg_dump_ex
// 地址：0x177a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void bb_reg_dump_ex(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ======= BB REG =======\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
    }
  }
  else {
    seq_printf(param_1,"======= BB REG =======\n");
  }
  iVar2 = 0x800;
  do {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar2,param_4);
        if (rtw_drv_log_level != 0) {
          uVar1 = _rtw_read32(param_2,iVar2);
          printk(&_LC93,uVar1);
          if (rtw_drv_log_level != 0) {
            printk(&_LC87);
          }
        }
      }
    }
    else {
      seq_printf(param_1,"0x%04x",iVar2);
      uVar1 = _rtw_read32(param_2,iVar2);
      seq_printf(param_1," 0x%08x ",uVar1);
      seq_printf(param_1,&_LC88);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x1000);
  iVar2 = 0x1800;
  do {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: 0x%04x",&_LC1,&_LC1,iVar2,param_4);
        if (rtw_drv_log_level != 0) {
          uVar1 = _rtw_read32(param_2,iVar2);
          printk(&_LC93,uVar1);
          if (rtw_drv_log_level != 0) {
            printk(&_LC87);
          }
        }
      }
    }
    else {
      seq_printf(param_1,"0x%04x",iVar2);
      uVar1 = _rtw_read32(param_2,iVar2);
      seq_printf(param_1," 0x%08x ",uVar1);
      seq_printf(param_1,&_LC88);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x2000);
  return;
}
