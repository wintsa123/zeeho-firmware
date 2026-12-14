// 功能：实现 rtw_reg_notifier：处理相关业务逻辑；调用 software_udf、rtw_set_rtnl_lock_holder、printk、s、warn_slowpath_null，使用字符串 "%s%sRTW: %s(%s) "，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_reg_notifier
// 地址：0x85514
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_reg_notifier(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int local_28;
  char *local_24;
  undefined4 local_1c;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x85558);
    (*pcVar1)();
  }
  uVar5 = *(undefined4 *)(param_1 + 0x260);
  rtw_set_rtnl_lock_holder(uVar5,*(undefined4 *)(((uint)&local_28 & 0xffffe000) + 0xc));
  if (3 < rtw_drv_log_level) {
    local_28 = *(int *)(param_1 + 0x104);
    if (local_28 == 0) {
      local_28 = *(int *)(param_1 + 0xe0);
    }
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_reg_notifier");
    if (rtw_drv_log_level != 0) {
      switch(*(undefined4 *)(param_2 + 0xc)) {
      case 0:
        pcVar6 = "CORE";
        break;
      case 1:
        pcVar6 = "USER";
        break;
      case 2:
        pcVar6 = "DRIVER";
        break;
      case 3:
        pcVar6 = "COUNTRY_IE";
        break;
      default:
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/wifi_regd.c",0x1eb);
        pcVar6 = "UNKNOWN";
      }
      iVar2 = *(int *)(param_2 + 8);
      uVar3 = *(uint *)(param_2 + 0x10);
      if (uVar3 == 2) {
        local_24 = "INDOOR";
      }
      else if (uVar3 < 3) {
        local_24 = "CELL_BASE";
        if (uVar3 == 0) {
          local_24 = "USER";
        }
      }
      else {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/wifi_regd.c",0x1fc);
        local_24 = "UNKNOWN";
      }
      local_28 = iVar2;
      printk("%s%sRTW: initiator:%s, wiphy_idx:%d, type:%s\n",&_LC1,&_LC1,pcVar6);
      if (rtw_drv_log_level != 0) {
        local_28 = param_2 + 0x14;
        printk("%s%sRTW: alpha2:%.*s\n",&_LC1,&_LC1,2);
        if (rtw_drv_log_level != 0) {
          switch(*(undefined4 *)(param_2 + 0x18)) {
          case 0:
            pcVar6 = "UNSET";
            break;
          case 1:
            pcVar6 = "FCC";
            break;
          case 2:
            pcVar6 = "ETSI";
            break;
          case 3:
            pcVar6 = "JP";
            break;
          default:
            warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/wifi_regd.c",0x20e);
            pcVar6 = "UNKNOWN";
          }
          printk("%s%sRTW: dfs_region:%s\n",&_LC1,&_LC1,pcVar6);
          if (((rtw_drv_log_level != 0) &&
              (printk("%s%sRTW: intersect:%d\n",&_LC1,&_LC1,*(undefined1 *)(param_2 + 0x1c)),
              rtw_drv_log_level != 0)) &&
             (printk("%s%sRTW: processed:%d\n",&_LC1,&_LC1,*(undefined1 *)(param_2 + 0x1d)),
             rtw_drv_log_level != 0)) {
            uVar3 = *(uint *)(param_2 + 0x20);
            if (uVar3 == 2) {
              pcVar6 = "OUTDOOR";
            }
            else if (uVar3 < 3) {
              pcVar6 = "INDOOR";
              if (uVar3 == 0) {
                pcVar6 = "ANY";
              }
            }
            else {
              warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/wifi_regd.c",0x21d);
              pcVar6 = "UNKNOWN";
            }
            printk("%s%sRTW: country_ie_env:%s\n",&_LC1,&_LC1,pcVar6);
          }
        }
      }
    }
  }
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  switch(uVar4) {
  case 0:
  case 3:
    goto switchD_0008554c_caseD_0;
  case 1:
    goto switchD_0008554c_caseD_1;
  case 2:
    uVar4 = 3;
    break;
  default:
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/wifi_regd.c",0x1da);
    uVar4 = 5;
  }
  if (*(int *)(param_2 + 0xc) == 1) {
switchD_0008554c_caseD_1:
    rtw_set_country(*(undefined4 *)(*(int *)(param_1 + 0x260) + 0x104),param_2 + 0x14,uVar4);
  }
  else {
switchD_0008554c_caseD_0:
    iVar2 = rtw_regd_is_wiphy_self_managed(param_1);
    if (iVar2 != 0) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/wifi_regd.c",0x273);
    }
    iVar2 = rtw_get_chplan_cmd(*(undefined4 *)(*(int *)(param_1 + 0x260) + 0x104),2,&local_1c);
    if (iVar2 == 1) {
      rtw_regd_change_complete_sync(param_1,local_1c,0);
    }
    else {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/wifi_regd.c",0x278);
    }
  }
  rtw_set_rtnl_lock_holder(uVar5,0);
  return;
}
