// 功能：实现 RTW_BUF_DUMP_SEL：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW:"，并访问全局量 LAB_000224be，根据条件分支处理。
// 名称：RTW_BUF_DUMP_SEL
// 地址：0x222d2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void RTW_BUF_DUMP_SEL(uint param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined *puVar1;
  uint uVar2;

  if (rtw_drv_log_level < param_1) {
    return;
  }
  if (param_3 == 0) {
LAB_000224be:
    if (0 < param_6) goto LAB_000224c2;
  }
  else {
    if (param_2 == 0 && rtw_drv_log_level != 0) {
      printk("%s%sRTW: ",&_LC1,&_LC1);
      if (rtw_drv_log_level == 0) goto LAB_000224ba;
      printk(&_LC663,param_3);
      if (param_6 < 0x10) goto LAB_000224be;
      if (rtw_drv_log_level != 0) {
        printk(&_LC105);
      }
    }
    else if (param_2 == 0) {
LAB_000224ba:
      if (param_6 < 0x10) goto LAB_000224be;
    }
    else {
      seq_printf(param_2,&_LC381);
      if (param_6 < 0x10) {
        if (param_6 < 1) goto LAB_0002248a;
      }
      else {
        seq_printf(param_2,&_LC106);
      }
    }
LAB_000224c2:
    uVar2 = 0;
LAB_00022426:
    if ((uVar2 & 0xf) == 0 && 0xf < param_6) {
      if (param_2 != 0) {
        if (param_4 != 0) {
          seq_printf(param_2,"0x%03X: ",uVar2);
        }
        goto LAB_00022442;
      }
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: ",&_LC1,&_LC1);
      }
      if (param_4 == 0) {
LAB_000223d6:
        if (rtw_drv_log_level != 0) {
          if ((uVar2 + 1 & 3) == 0) {
            puVar1 = &_LC659;
          }
          else {
            puVar1 = &_LC660;
          }
          printk(&_LC665,*(undefined1 *)(param_5 + uVar2),puVar1);
        }
      }
      else if (rtw_drv_log_level != 0) {
        printk(&_LC664,uVar2);
        goto LAB_000223d6;
      }
    }
    else {
      if (param_2 == 0) goto LAB_000223d6;
LAB_00022442:
      if ((uVar2 + 1 & 3) == 0) {
        puVar1 = &_LC659;
      }
      else {
        puVar1 = &_LC660;
      }
      seq_printf(param_2,"%02X%s",*(undefined1 *)(param_5 + uVar2),puVar1);
    }
    uVar2 = uVar2 + 1;
    if ((int)uVar2 < param_6) {
      if ((uVar2 & 0xf) == 0) {
        if (param_2 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC105);
          }
        }
        else {
          seq_printf(param_2,&_LC106);
        }
      }
      goto LAB_00022426;
    }
  }
  if (param_2 == 0) {
    if (rtw_drv_log_level == 0) {
      return;
    }
    printk(&_LC105);
    return;
  }
LAB_0002248a:
  seq_printf(param_2,&_LC106);
  return;
}
