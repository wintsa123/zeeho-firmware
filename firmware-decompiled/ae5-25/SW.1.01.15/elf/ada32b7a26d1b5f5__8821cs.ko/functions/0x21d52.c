// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：RTW_BUF_DUMP_SEL
// 地址：0x21d52
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void RTW_BUF_DUMP_SEL(uint param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined *puVar1;
  uint uVar2;

  if (rtw_drv_log_level < param_1) {
    return;
  }
  if (param_3 == 0) {
LAB_00021f3e:
    if (0 < param_6) goto LAB_00021f42;
  }
  else {
    if (param_2 == 0 && rtw_drv_log_level != 0) {
      printk("%s%sRTW: ",&_LC1,&_LC1);
      if (rtw_drv_log_level == 0) goto LAB_00021f3a;
      printk(&_LC652,param_3);
      if (param_6 < 0x10) goto LAB_00021f3e;
      if (rtw_drv_log_level != 0) {
        printk(&_LC87);
      }
    }
    else if (param_2 == 0) {
LAB_00021f3a:
      if (param_6 < 0x10) goto LAB_00021f3e;
    }
    else {
      seq_printf(param_2,&_LC355);
      if (param_6 < 0x10) {
        if (param_6 < 1) goto LAB_00021f0a;
      }
      else {
        seq_printf(param_2,&_LC88);
      }
    }
LAB_00021f42:
    uVar2 = 0;
LAB_00021ea6:
    if ((uVar2 & 0xf) == 0 && 0xf < param_6) {
      if (param_2 != 0) {
        if (param_4 != 0) {
          seq_printf(param_2,"0x%03X: ",uVar2);
        }
        goto LAB_00021ec2;
      }
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: ",&_LC1,&_LC1);
      }
      if (param_4 == 0) {
LAB_00021e56:
        if (rtw_drv_log_level != 0) {
          if ((uVar2 + 1 & 3) == 0) {
            puVar1 = &_LC648;
          }
          else {
            puVar1 = &_LC649;
          }
          printk(&_LC654,*(undefined1 *)(param_5 + uVar2),puVar1);
        }
      }
      else if (rtw_drv_log_level != 0) {
        printk(&_LC653,uVar2);
        goto LAB_00021e56;
      }
    }
    else {
      if (param_2 == 0) goto LAB_00021e56;
LAB_00021ec2:
      if ((uVar2 + 1 & 3) == 0) {
        puVar1 = &_LC648;
      }
      else {
        puVar1 = &_LC649;
      }
      seq_printf(param_2,"%02X%s",*(undefined1 *)(param_5 + uVar2),puVar1);
    }
    uVar2 = uVar2 + 1;
    if ((int)uVar2 < param_6) {
      if ((uVar2 & 0xf) == 0) {
        if (param_2 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC87);
          }
        }
        else {
          seq_printf(param_2,&_LC88);
        }
      }
      goto LAB_00021ea6;
    }
  }
  if (param_2 == 0) {
    if (rtw_drv_log_level == 0) {
      return;
    }
    printk(&_LC87);
    return;
  }
LAB_00021f0a:
  seq_printf(param_2,&_LC88);
  return;
}
