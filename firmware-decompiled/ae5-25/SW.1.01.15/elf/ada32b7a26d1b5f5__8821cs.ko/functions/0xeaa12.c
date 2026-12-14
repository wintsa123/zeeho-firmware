// 功能：实现 halrf_iqk_dbg：处理相关业务逻辑；调用 halrf_get_fw_version、printk、odm_read_4byte，使用字符串 "%s%sRTW: [RF] %-20s: 0x%x "，并访问全局量 LAB_000eb0da，根据条件分支处理。
// 名称：halrf_iqk_dbg
// 地址：0xeaa12
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_iqk_dbg(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  undefined *puVar6;

  if ((*(uint *)(param_1 + 0x718) & 2) == 0) {
LAB_000eb0da:
    if ((*(ushort *)(param_1 + 0xaa) & 2) != 0) {
LAB_000eab08:
      halrf_get_fw_version(param_1);
      if ((*(uint *)(param_1 + 0x718) & 2) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [RF] %-20s: 0x%x\n",&_LC10,&_LC10,"FW_VER",
                 *(undefined4 *)(param_1 + 0x6f0));
          goto LAB_000eab4c;
        }
        goto LAB_000eaa3c;
      }
    }
LAB_000eb0e6:
    cVar4 = **(char **)(param_1 + 200);
    if (cVar4 != '\0') goto LAB_000eb0f2;
    if ((*(uint *)(param_1 + 0x718) & 2) == 0) goto LAB_000eaa68;
    if (rtw_drv_log_level < 4) goto LAB_000eaa58;
    printk("%s%sRTW: [RF] %-20s: %s\n",&_LC10,&_LC10,"bandwidth","BW_20");
LAB_000eadb2:
    if ((*(uint *)(param_1 + 0x718) & 2) == 0) goto LAB_000eaa68;
  }
  else {
    if (rtw_drv_log_level < 4) {
LAB_000eaa32:
      if ((*(ushort *)(param_1 + 0xaa) & 2) != 0) goto LAB_000eab08;
    }
    else {
      printk("%s%sRTW: [RF] %-20s\n",&_LC10,&_LC10,"====== IQK Info ======");
      if ((*(uint *)(param_1 + 0x718) & 2) == 0) goto LAB_000eb0da;
      if (rtw_drv_log_level < 4) goto LAB_000eaa32;
      pcVar5 = "Driver-IQK";
      if ((*(ushort *)(param_1 + 0xaa) & 2) != 0) {
        pcVar5 = "FW-IQK";
      }
      printk("%s%sRTW: [RF] %-20s\n",&_LC10,&_LC10,pcVar5);
      if ((*(ushort *)(param_1 + 0xaa) & 2) != 0) goto LAB_000eab08;
      if ((*(uint *)(param_1 + 0x718) & 2) == 0) goto LAB_000eb0e6;
      if (rtw_drv_log_level < 4) goto LAB_000eaa3c;
      iVar3 = *(int *)(param_1 + 0x50);
      if ((iVar3 == 8 || iVar3 == 1) || (iVar3 == 0x20000)) {
        pcVar5 = "0x01";
      }
      else if (iVar3 == 0x10) {
        pcVar5 = "0x1f";
      }
      else if ((iVar3 - 2U & 0xfffffffd) == 0) {
        pcVar5 = "0x01";
      }
      else if (iVar3 == 0x20) {
        pcVar5 = "0x0f";
      }
      else if (iVar3 == 0x400) {
        pcVar5 = "0x01";
      }
      else if (iVar3 == 0x1000) {
        pcVar5 = "0x1d";
      }
      else if (iVar3 == 0x100) {
        pcVar5 = "0x05";
      }
      else if (iVar3 == 0x10000) {
        pcVar5 = "0x01";
      }
      else if (iVar3 == 0x800) {
        pcVar5 = "0x02";
      }
      else if (iVar3 == 0x80) {
        pcVar5 = "0x32";
      }
      else if (iVar3 == 0x40000) {
        pcVar5 = "0x14";
      }
      else if (iVar3 == 0x2000) {
        pcVar5 = "0x23";
      }
      else if (iVar3 == 0x4000) {
        pcVar5 = "0x15";
      }
      else if (iVar3 == 0x800000) {
        pcVar5 = "0x0a";
      }
      else if (iVar3 == 0x1000000) {
        pcVar5 = "0x00";
      }
      else {
        pcVar5 = "0x03";
        if (iVar3 != 0x200000) {
          pcVar5 = "unknown";
        }
      }
      printk("%s%sRTW: [RF] %-20s: %s\n",&_LC10,&_LC10,"IQK_VER",pcVar5);
LAB_000eab4c:
      if ((*(uint *)(param_1 + 0x718) & 2) == 0) goto LAB_000eb0e6;
    }
LAB_000eaa3c:
    if (3 < rtw_drv_log_level) {
      pcVar5 = "True";
      if (*(char *)(param_1 + 0x3b26) == '\0') {
        pcVar5 = "False";
      }
      printk("%s%sRTW: [RF] %-20s: %s\n",&_LC10,&_LC10,"reload",pcVar5);
      if ((*(uint *)(param_1 + 0x718) & 2) == 0) goto LAB_000eb0e6;
      if (3 < rtw_drv_log_level) {
        uVar2 = *(undefined4 *)(param_1 + 0x334);
        printk("%s%sRTW: [RF] %-20s: %d %d\n",&_LC10,&_LC10,"iqk count / fail count",
               *(undefined4 *)(param_1 + 0x32c),uVar2);
        if ((*(uint *)(param_1 + 0x718) & 2) == 0) {
          cVar4 = **(char **)(param_1 + 200);
          if (cVar4 == '\0') goto LAB_000eaa68;
          goto LAB_000eb0f2;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [RF] %-20s: %d\n",&_LC10,&_LC10,"channel",
                 **(undefined1 **)(param_1 + 0xcc),uVar2);
          goto LAB_000eb0e6;
        }
      }
    }
    cVar4 = **(char **)(param_1 + 200);
    if (cVar4 != '\0') {
LAB_000eb0f2:
      if (cVar4 == '\x01') {
        if ((*(uint *)(param_1 + 0x718) & 2) == 0) goto LAB_000eaa68;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [RF] %-20s: %s\n",&_LC10,&_LC10,"bandwidth","BW_40");
          goto LAB_000eadb2;
        }
      }
      else if (cVar4 == '\x02') {
        if ((*(uint *)(param_1 + 0x718) & 2) == 0) goto LAB_000eaa68;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [RF] %-20s: %s\n",&_LC10,&_LC10,"bandwidth","BW_80");
          goto LAB_000eadb2;
        }
      }
      else if (cVar4 == '\x03') {
        if ((*(uint *)(param_1 + 0x718) & 2) == 0) goto LAB_000eaa68;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [RF] %-20s: %s\n",&_LC10,&_LC10,"bandwidth","BW_160");
          goto LAB_000eadb2;
        }
      }
      else if (cVar4 == '\x04') {
        if ((*(uint *)(param_1 + 0x718) & 2) == 0) goto LAB_000eaa68;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [RF] %-20s: %s\n",&_LC10,&_LC10,"bandwidth","BW_80_80");
          goto LAB_000eadb2;
        }
      }
      else {
        if ((*(uint *)(param_1 + 0x718) & 2) == 0) goto LAB_000eaa68;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [RF] %-20s: %s\n",&_LC10,&_LC10,"bandwidth","BW_UNKNOWN");
          goto LAB_000eadb2;
        }
      }
    }
  }
LAB_000eaa58:
  if (3 < rtw_drv_log_level) {
    pcVar5 = "True";
    if (*(char *)(param_1 + 0x3946) == '\0') {
      pcVar5 = "False";
    }
    printk("%s%sRTW: [RF] %-20s: %s\n",&_LC10,&_LC10,"rfk_forbidden",pcVar5);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      pcVar5 = "True";
      if (*(char *)(param_1 + 0x394c) == '\0') {
        pcVar5 = "False";
      }
      printk("%s%sRTW: [RF] %-20s: %s\n",&_LC10,&_LC10,"segment_iqk",pcVar5);
      if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] %-20s: %llu %s\n",&_LC10,&_LC10,"progressing_time",
               *(undefined4 *)(param_1 + 0x38c8),*(undefined4 *)(param_1 + 0x38cc),&_LC48);
      }
    }
  }
LAB_000eaa68:
  uVar1 = odm_read_4byte(param_1,0x1bf0);
  if (((((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] %-20s: 0x%08x\n",&_LC10,&_LC10,"Reg0x1bf0",uVar1),
      (*(uint *)(param_1 + 0x718) & 2) != 0)) && (3 < rtw_drv_log_level)) {
    uVar2 = odm_read_4byte(param_1,0x1be8);
    printk("%s%sRTW: [RF] %-20s: 0x%08x\n",&_LC10,&_LC10,"Reg0x1be8",uVar2);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      puVar6 = &_LC28;
      if ((uVar1 & 1) == 0) {
        puVar6 = &_LC27;
      }
      printk("%s%sRTW: [RF] %-20s: %s\n",&_LC10,&_LC10,"PATH_A-Tx result",puVar6);
      if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
        puVar6 = &_LC28;
        if ((uVar1 & 1) == 0) {
          puVar6 = &_LC27;
        }
        printk("%s%sRTW: [RF] %-20s: %s\n",&_LC10,&_LC10,"PATH_A-Rx result",puVar6);
      }
    }
  }
  return;
}
