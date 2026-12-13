// 功能：功能未能确认；可见对 printk、ATOMIC_READ 的调用。
// 名称：rtw_pm_set_ips
// 地址：0x448e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_pm_set_ips(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if ((param_2 - 1U & 0xff) < 2) {
    *(char *)(*(int *)(param_1 + 0x14) + 0xbd6) = (char)param_2;
    if (rtw_drv_log_level < 4) {
      uVar2 = 0;
    }
    else {
      pcVar3 = "IPS_NORMAL";
      if (param_2 != 1) {
        pcVar3 = "IPS_LEVEL_2";
      }
      printk("%s%sRTW: %s %s\n",&_LC0,&_LC0,"rtw_pm_set_ips",pcVar3);
      uVar2 = 0;
    }
  }
  else if (param_2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xbd6) = 0;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s %s\n",&_LC0,&_LC0,"rtw_pm_set_ips","IPS_NONE");
    }
    iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      iVar1 = _rtw_pwr_wakeup(param_1,2000,"rtw_pm_set_ips");
      if (iVar1 == 0) {
        uVar2 = 0xfffffff2;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
