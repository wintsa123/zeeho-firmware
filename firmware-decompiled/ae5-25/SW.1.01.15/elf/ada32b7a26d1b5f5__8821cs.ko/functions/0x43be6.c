// 功能：实现 rtw_ps_processor：处理相关业务逻辑；调用 _rtw_down_sema、_rtw_up_sema、printk、rtw_pwr_unassociated_idle、fw_state，使用字符串 "%s%sRTW: %s, pwrpriv->bInSuspend == _TRUE ign…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ps_processor
// 地址：0x43be6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ps_processor(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_down_sema(iVar1 + 0xb74);
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0xbe4);
  _rtw_up_sema(*(int *)(param_1 + 0x14) + 0xb74);
  if (iVar2 == 0) {
    if (*(char *)(iVar1 + 0xbf9) == '\x01') {
      *(int *)(iVar1 + 0x44) = *(int *)(iVar1 + 0x44) + 1;
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: %s, pwrpriv->bInSuspend == _TRUE ignore this process\n",&_LC0,&_LC0,
             "rtw_ps_processor");
      return;
    }
    *(undefined1 *)(iVar1 + 0xbe8) = 1;
    if ((((*(char *)(iVar1 + 0xbd6) != '\0') &&
         (iVar2 = rtw_pwr_unassociated_idle(param_1), iVar2 != 0)) && (*(int *)(iVar1 + 0xc30) == 0)
        ) && ((*(byte *)(iVar1 + 0xc2c) & 3) == 0)) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: ==>%s .fw_state(%x)\n",&_LC0,&_LC0,"rtw_ps_processor",
               *(undefined4 *)(param_1 + 0x18));
      }
      *(undefined4 *)(iVar1 + 0xc34) = 2;
    }
  }
  else if ((-1 < *(int *)(param_1 + 0x18)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s(%s): ps_deny=0x%08X, skip power save!\n",&_LC0,&_LC0,"rtw_ps_processor",
           *(undefined4 *)(param_1 + 0x46a4),iVar2);
  }
  mod_timer(iVar1 + 0xc08,jiffies + (uint)(*(int *)(iVar1 + 0xc28) * 100) / 1000,
            *(int *)(iVar1 + 0xc28) * 0x6666666c);
  *(undefined1 *)(iVar1 + 0xbe8) = 0;
  return;
}
