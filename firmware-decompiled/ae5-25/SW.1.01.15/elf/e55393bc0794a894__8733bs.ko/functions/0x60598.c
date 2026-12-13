// 功能：功能未能确认；可见对 printk、ATOMIC_READ 的调用。
// 名称：rtw_btcoex_HaltNotify
// 地址：0x60598
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_HaltNotify(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  bool bVar4;

  if (*(int *)(param_1 + 0x4654) == 0) {
    if (rtw_drv_log_level < 4) {
      bVar4 = false;
    }
    else {
      bVar4 = false;
      printk("%s%sRTW: %s(%s): bup=%d Skip!\n",&_LC2,&_LC2,"rtw_btcoex_HaltNotify",
             *(undefined4 *)(param_1 + 0x463c),0);
    }
  }
  else {
    bVar4 = *(char *)(*(int *)(param_1 + 0x44f0) + 0x4a5) != '\0';
  }
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if (iVar1 == 1) {
    if (rtw_drv_log_level < 4) {
      bVar4 = false;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x463c);
      iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      pcVar2 = "True";
      if (iVar1 != 1) {
        pcVar2 = "False";
      }
      printk("%s%sRTW: %s(%s): bSurpriseRemoved=%s Skip!\n",&_LC2,&_LC2,"rtw_btcoex_HaltNotify",
             uVar3,pcVar2);
      bVar4 = false;
    }
  }
  hal_btcoex_HaltNotify(param_1,bVar4);
  return;
}
