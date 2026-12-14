// 功能：实现 dump_sdio_card_info：输出日志或调试信息；调用 seq_printf、unknown、printk、warn_slowpath_null，使用字符串 "== SDIO Card Info == "，并访问全局量 LAB_0006b936，按多分支选择处理路径。
// 名称：dump_sdio_card_info
// 地址：0x6b7d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_sdio_card_info(int param_1,int param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar4 = *(int *)(param_2 + 0xd60);
  if (param_1 != 0) {
    seq_printf(param_1,"== SDIO Card Info ==\n");
    seq_printf(param_1,"  card: %p\n",iVar4);
    seq_printf(param_1,"  clock: %d Hz\n",*(undefined4 *)(param_2 + 0xd6c));
    seq_printf(param_1,"  timing spec: ");
    switch(*(undefined4 *)(param_2 + 0xd70)) {
    case 0:
switchD_0006b82e_caseD_0:
      if (param_1 == 0) goto switchD_0006b90a_caseD_0;
      seq_printf(param_1,"legacy");
      break;
    case 1:
      goto switchD_0006b82e_caseD_1;
    case 2:
      goto switchD_0006b82e_caseD_2;
    case 3:
      goto switchD_0006b82e_caseD_3;
    case 4:
      goto switchD_0006b82e_caseD_4;
    case 5:
      goto switchD_0006b82e_caseD_5;
    case 6:
      goto switchD_0006b82e_caseD_6;
    case 7:
      goto switchD_0006b82e_caseD_7;
    case 8:
      goto switchD_0006b82e_caseD_8;
    case 9:
      goto switchD_0006b82e_caseD_9;
    case 10:
      goto switchD_0006b82e_caseD_a;
    default:
      seq_printf(param_1,"unknown(%d)");
    }
LAB_0006b936:
    seq_printf(param_1,&_LC59);
    pcVar2 = "TRUE";
    if (*(char *)(param_2 + 0xd74) == '\0') {
      pcVar2 = "FALSE";
    }
    seq_printf(param_1,"  sd3_bus_mode: %s\n",pcVar2);
    if (*(uint *)(iVar4 + 0x2dc) != (uint)*(byte *)(param_2 + 0xd58)) goto LAB_0006bc58;
LAB_0006b97a:
    seq_printf(param_1,"  func num: %u\n",*(undefined4 *)(iVar4 + 0x2dc));
    iVar3 = *(int *)(iVar4 + 0x2f8);
    if (iVar3 == 0) goto LAB_0006bd16;
    goto LAB_0006b996;
  }
  if ((((rtw_drv_log_level == 0) ||
       (printk("%s%sRTW: == SDIO Card Info ==\n",&_LC0,&_LC0), rtw_drv_log_level == 0)) ||
      (printk("%s%sRTW:   card: %p\n",&_LC0,&_LC0,iVar4), rtw_drv_log_level == 0)) ||
     (printk("%s%sRTW:   clock: %d Hz\n",&_LC0,&_LC0,*(undefined4 *)(param_2 + 0xd6c)),
     rtw_drv_log_level == 0)) {
    switch(*(undefined4 *)(param_2 + 0xd70)) {
    case 0:
      goto switchD_0006b82e_caseD_0;
    case 1:
      goto switchD_0006b82e_caseD_1;
    case 2:
      goto switchD_0006b82e_caseD_2;
    case 3:
      goto switchD_0006b82e_caseD_3;
    case 4:
      goto switchD_0006b82e_caseD_4;
    case 5:
      goto switchD_0006b82e_caseD_5;
    case 6:
      goto switchD_0006b82e_caseD_6;
    case 7:
      goto switchD_0006b82e_caseD_7;
    case 8:
      goto switchD_0006b82e_caseD_8;
    case 9:
      goto switchD_0006b82e_caseD_9;
    case 10:
      goto switchD_0006b82e_caseD_a;
    default:
      goto switchD_0006b85e_default;
    }
  }
  printk("%s%sRTW:   timing spec: ",&_LC0,&_LC0);
  switch(*(undefined4 *)(param_2 + 0xd70)) {
  case 0:
switchD_0006b90a_caseD_0:
    if (rtw_drv_log_level == 0) break;
    printk(&_LC25);
LAB_0006b9f4:
    if ((rtw_drv_log_level != 0) && (printk(&_LC49), rtw_drv_log_level != 0)) {
      pcVar2 = "TRUE";
      if (*(char *)(param_2 + 0xd74) == '\0') {
        pcVar2 = "FALSE";
      }
      printk("%s%sRTW:   sd3_bus_mode: %s\n",&_LC0,&_LC0,pcVar2);
    }
    break;
  case 1:
    goto switchD_0006b82e_caseD_1;
  case 2:
switchD_0006b82e_caseD_2:
    if (param_1 != 0) {
      seq_printf(param_1,"sd high-speed");
      goto LAB_0006b936;
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC29);
      goto LAB_0006b9f4;
    }
    break;
  case 3:
switchD_0006b82e_caseD_3:
    if (param_1 != 0) {
      seq_printf(param_1,"sd uhs SDR12");
      goto LAB_0006b936;
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC31);
      goto LAB_0006b9f4;
    }
    break;
  case 4:
switchD_0006b82e_caseD_4:
    if (param_1 != 0) {
      seq_printf(param_1,"sd uhs SDR25");
      goto LAB_0006b936;
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC33);
      goto LAB_0006b9f4;
    }
    break;
  case 5:
switchD_0006b82e_caseD_5:
    if (param_1 != 0) {
      seq_printf(param_1,"sd uhs SDR50");
      goto LAB_0006b936;
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC35);
      goto LAB_0006b9f4;
    }
    break;
  case 6:
switchD_0006b82e_caseD_6:
    if (param_1 != 0) {
      seq_printf(param_1,"sd uhs SDR104");
      goto LAB_0006b936;
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC39);
      goto LAB_0006b9f4;
    }
    break;
  case 7:
switchD_0006b82e_caseD_7:
    if (param_1 != 0) {
      seq_printf(param_1,"sd uhs DDR50");
      goto LAB_0006b936;
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC41);
      goto LAB_0006b9f4;
    }
    break;
  case 8:
switchD_0006b82e_caseD_8:
    if (param_1 != 0) {
      seq_printf(param_1,"mmc DDR52");
      goto LAB_0006b936;
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC37);
      goto LAB_0006b9f4;
    }
    break;
  case 9:
switchD_0006b82e_caseD_9:
    if (param_1 != 0) {
      seq_printf(param_1,"mmc HS200");
      goto LAB_0006b936;
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC43);
      goto LAB_0006b9f4;
    }
    break;
  case 10:
switchD_0006b82e_caseD_a:
    if (param_1 != 0) {
      seq_printf(param_1,"mmc HS400");
      goto LAB_0006b936;
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC45);
      goto LAB_0006b9f4;
    }
    break;
  default:
switchD_0006b85e_default:
    if (rtw_drv_log_level != 0) {
      printk(&_LC47);
      goto LAB_0006b9f4;
    }
  }
  goto LAB_0006b9c0;
switchD_0006b82e_caseD_1:
  if (param_1 != 0) {
    seq_printf(param_1,"mmc high-speed");
    goto LAB_0006b936;
  }
  if (rtw_drv_log_level != 0) {
    printk(&_LC27);
    goto LAB_0006b9f4;
  }
LAB_0006b9c0:
  if (*(uint *)(iVar4 + 0x2dc) != (uint)*(byte *)(param_2 + 0xd58)) {
LAB_0006bc58:
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/sdio_intf.c",0x16c);
    if (param_1 != 0) goto LAB_0006b97a;
  }
  if (rtw_drv_log_level == 0) {
    iVar3 = *(int *)(iVar4 + 0x2f8);
    if (iVar3 == 0) {
      return;
    }
  }
  else {
    printk("%s%sRTW:   func num: %u\n",&_LC0,&_LC0,*(undefined4 *)(iVar4 + 0x2dc));
    iVar3 = *(int *)(iVar4 + 0x2f8);
    if (iVar3 == 0) goto LAB_0006bc94;
  }
LAB_0006b996:
  piVar5 = (int *)(iVar4 + 0x2fc);
  do {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        if (iVar3 == *(int *)(param_2 + 0xd64)) {
          puVar1 = &_LC16;
        }
        else {
          puVar1 = &_LC0;
        }
        printk("%s%sRTW:   func%u: %p%s\n",&_LC0,&_LC0,*(undefined4 *)(iVar3 + 0x144),iVar3,puVar1);
      }
    }
    else {
      if (iVar3 == *(int *)(param_2 + 0xd64)) {
        puVar1 = &_LC16;
      }
      else {
        puVar1 = &_LC0;
      }
      seq_printf(param_1,"  func%u: %p%s\n",*(undefined4 *)(iVar3 + 0x144),iVar3,puVar1);
    }
    iVar3 = *piVar5;
    piVar5 = piVar5 + 1;
  } while (iVar3 != 0);
  if (param_1 == 0) {
LAB_0006bc94:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ================\n",&_LC0,&_LC0);
    }
    return;
  }
LAB_0006bd16:
  seq_printf(param_1,"================\n");
  return;
}
