// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_dig_abort
// 地址：0xd35d0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char phydm_dig_abort(int param_1)

{
  char cVar1;

  if ((*(uint *)(param_1 + 0x18) & 9) == 9) {
    if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
      cVar1 = **(char **)(param_1 + 0x1120);
      if (cVar1 == '\0') {
        cVar1 = *(char *)(param_1 + 0x5ed5);
        if (((cVar1 != '\0') && ((*(uint *)(param_1 + 0x28) & 1) != 0)) && (3 < rtw_drv_log_level))
        {
          printk("%s%sRTW: [PHYDM] Return: FW DIG enable\n",&_LC0,&_LC0);
        }
      }
      else if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Return: Scan in process\n",&_LC0,&_LC0);
      }
    }
    else if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
      cVar1 = '\x01';
    }
    else if (rtw_drv_log_level < 4) {
      cVar1 = '\x01';
    }
    else {
      printk("%s%sRTW: [PHYDM] Return: Pause DIG in LV=%d\n",&_LC0,&_LC0,
             (int)*(char *)(param_1 + 0x63e0));
      cVar1 = '\x01';
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
    cVar1 = '\x01';
  }
  else if (rtw_drv_log_level < 4) {
    cVar1 = '\x01';
  }
  else {
    printk("%s%sRTW: [PHYDM] [DIG] Not Support\n",&_LC0,&_LC0);
    cVar1 = '\x01';
  }
  return cVar1;
}
