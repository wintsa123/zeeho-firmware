// 功能：实现 rtw_acs_current_info_dump：输出日志或调试信息；调用 printk、rtw_get_oper_ch、rtw_get_oper_bw、rtw_get_oper_choffset、rtw_get_center_ch，使用字符串 "CHANNEL_WIDTH_MAX"，并访问全局量 LAB_000a8cd8，根据条件分支处理。
// 名称：rtw_acs_current_info_dump
// 地址：0xa8bec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_acs_current_info_dump(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;

  iVar5 = *(int *)(param_2 + 0x4558);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC7,3);
    }
    uVar1 = rtw_get_oper_ch(param_2);
    uVar2 = rtw_get_oper_bw(param_2);
    uVar3 = rtw_get_oper_choffset(param_2);
    if (rtw_drv_log_level != 0) {
      printk(&_LC34,uVar1);
    }
    if ((uVar2 - 1 & 0xff) < 2) {
      uVar1 = rtw_get_center_ch(uVar1,uVar2,uVar3);
      if (rtw_drv_log_level != 0) {
        printk(&_LC35,uVar1);
      }
      if (rtw_drv_log_level == 0) {
        return;
      }
    }
    else {
      if (rtw_drv_log_level == 0) {
        return;
      }
      if (6 < uVar2) {
        pcVar4 = "CHANNEL_WIDTH_MAX";
        goto LAB_000a8cd8;
      }
    }
    pcVar4 = (&_ch_width_str)[uVar2];
LAB_000a8cd8:
    printk(&_LC36,pcVar4);
    if (rtw_drv_log_level == 0) {
      return;
    }
    printk(&_LC39,*(undefined1 *)(iVar5 + 0x330),*(undefined1 *)(iVar5 + 0x331));
    return;
  }
  seq_printf(param_1,"========== ACS (VER-%d) ==========\n",3);
  uVar1 = rtw_get_oper_ch(param_2);
  uVar2 = rtw_get_oper_bw(param_2);
  uVar3 = rtw_get_oper_choffset(param_2);
  seq_printf(param_1,"Current Channel:%d\n",uVar1);
  if ((uVar2 - 1 & 0xff) < 2) {
    uVar1 = rtw_get_center_ch(uVar1,uVar2,uVar3);
    seq_printf(param_1,"Center Channel:%d\n",uVar1);
  }
  else if (6 < uVar2) {
    pcVar4 = "CHANNEL_WIDTH_MAX";
    goto LAB_000a8c58;
  }
  pcVar4 = (&_ch_width_str)[uVar2];
LAB_000a8c58:
  seq_printf(param_1,"Current BW %s\n",pcVar4);
  seq_printf(param_1,"CLM:%d, NHM:%d\n\n",*(undefined1 *)(iVar5 + 0x330),
             *(undefined1 *)(iVar5 + 0x331));
  return;
}
