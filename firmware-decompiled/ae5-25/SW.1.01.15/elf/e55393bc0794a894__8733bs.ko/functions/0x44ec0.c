// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、seq_printf，使用字符串 "%u"，并访问全局量 LAB_0004508a，根据条件分支处理。
// 名称：FUN_00044ec0
// 地址：0x44ec0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00044ec0(int param_1,undefined1 *param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  undefined *puVar2;
  size_t param1;
  uchar param4;
  uchar param3;
  uint uVar3;
  char *pcVar4;
  char acStack_128 [256];
  undefined1 auStack_28 [4];

  if ((param_3 == 0) && (param_2[0xd] == '\0')) {
    return;
  }
  if ((param_4 == 0) && (param_2[0xe] == '\0')) {
    return;
  }
  if (param_2[0x10] != '\0') {
    uVar3 = 0;
    pcVar4 = acStack_128;
    do {
      if (((param_3 != 0) || ((param_2[uVar3 * 4 + 0x11] & 1) == 0)) &&
         ((param_4 != 0 || ((param_2[uVar3 * 4 + 0x11] & 2) == 0)))) {
        if (param_5 == '\0') {
          iVar1 = snprintf(pcVar4,0x100 - ((int)pcVar4 - (int)acStack_128)," %u");
          pcVar4 = pcVar4 + iVar1;
        }
        else {
          iVar1 = snprintf(pcVar4,0x100 - ((int)pcVar4 - (int)acStack_128)," %4u");
          pcVar4 = pcVar4 + iVar1;
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (param_2[(uVar3 + 4) * 4] != '\0');
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      if (*(uint *)(param_2 + 4) < 2) {
        pcVar4 = *(char **)(_band_str + *(uint *)(param_2 + 4) * 4);
      }
      else {
        pcVar4 = "BAND_MAX";
      }
      if (*(uint *)(param_2 + 8) < 6) {
        puVar2 = (&_opc_bw_str)[*(uint *)(param_2 + 8)];
      }
      else {
        puVar2 = &_LC8;
      }
      printk("%s%sRTW: %5u %4s %7s%s\n",&_LC0,&_LC0,*param_2,pcVar4,puVar2,acStack_128);
    }
  }
  else {
    if (*(uint *)(param_2 + 4) < 2) {
      pcVar4 = *(char **)(_band_str + *(uint *)(param_2 + 4) * 4);
    }
    else {
      pcVar4 = "BAND_MAX";
    }
    if (*(uint *)(param_2 + 8) < 6) {
      puVar2 = (&_opc_bw_str)[*(uint *)(param_2 + 8)];
    }
    else {
      puVar2 = &_LC8;
    }
    seq_printf(param_1,"%5u %4s %7s%s\n",*param_2,pcVar4,puVar2,acStack_128);
  }
  if (param_5 == '\0') {
    return;
  }
  if (param_2[0x10] != '\0') {
    uVar3 = 0;
    pcVar4 = acStack_128;
    do {
      if ((param_3 != 0) || ((param_2[uVar3 * 4 + 0x11] & 1) == 0)) {
        if (param_4 == 0) {
          if ((param_2[uVar3 * 4 + 0x11] & 2) != 0) goto LAB_0004508a;
          param1 = 0x100 - ((int)pcVar4 - (int)acStack_128);
          param3 = 'I';
        }
        else {
          param1 = 0x100 - ((int)pcVar4 - (int)acStack_128);
          if ((param_2[uVar3 * 4 + 0x11] & 2) == 0) {
            param3 = 'I';
          }
          else {
            param3 = ' ';
          }
        }
        if ((param_2[uVar3 * 4 + 0x11] & 1) == 0) {
          param4 = 'E';
        }
        else {
          param4 = ' ';
        }
        iVar1 = snprintf(pcVar4,param1,"   %c%c",param3,param4);
        pcVar4 = pcVar4 + iVar1;
      }
LAB_0004508a:
      uVar3 = uVar3 + 1 & 0xff;
    } while (param_2[(uVar3 + 4) * 4] != '\0');
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level == 0) {
      if (param_2[0x10] == '\0') {
        return;
      }
LAB_000450dc:
      pcVar4 = acStack_128;
      uVar3 = 0;
      do {
        if (((param_3 != 0) || ((param_2[uVar3 * 4 + 0x11] & 1) == 0)) &&
           ((param_4 != 0 || ((param_2[uVar3 * 4 + 0x11] & 2) == 0)))) {
          if (*(short *)(param_2 + uVar3 * 4 + 0x12) == 0x7fff) {
            iVar1 = snprintf(pcVar4,(size_t)(auStack_28 + -(int)pcVar4),"     ");
            pcVar4 = pcVar4 + iVar1;
          }
          else {
            iVar1 = snprintf(pcVar4,(size_t)(auStack_28 + -(int)pcVar4)," %4d");
            pcVar4 = pcVar4 + iVar1;
          }
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (param_2[(uVar3 + 4) * 4] != '\0');
      if (param_1 != 0) goto LAB_000451b6;
    }
    else {
      printk("%s%sRTW:                   %s\n",&_LC0,&_LC0,acStack_128);
      if (param_2[0x10] != '\0') goto LAB_000450dc;
    }
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW:                   %s\n",&_LC0,&_LC0,acStack_128);
    }
  }
  else {
    seq_printf(param_1,"                  %s\n",acStack_128);
    if (param_2[0x10] != '\0') goto LAB_000450dc;
LAB_000451b6:
    seq_printf(param_1,"                  %s\n",acStack_128);
  }
  return;
}
