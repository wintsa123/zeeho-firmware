// 功能：功能未能确认；可见对 ATOMIC_READ、printk 的调用。
// 名称：pwr_rpwm_timeout_handler
// 地址：0x42544
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void pwr_rpwm_timeout_handler(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = ATOMIC_READ(iVar3 + 4);
  if ((iVar1 != 1) && (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 != 1)) {
    if (rtw_drv_log_level < 4) {
      if (*(char *)(iVar3 + 0xb8c) == *(char *)(iVar3 + 0xb8d)) {
        return;
      }
      if (1 < *(byte *)(iVar3 + 0xb8d)) {
        return;
      }
    }
    else {
      uVar2 = (uint)*(byte *)(iVar3 + 0xb8d);
      printk("%s%sRTW: +%s: rpwm=0x%02X cpwm=0x%02X\n",&_LC0,&_LC0,"pwr_rpwm_timeout_handler",
             *(undefined1 *)(iVar3 + 0xb8c),uVar2);
      if ((*(char *)(iVar3 + 0xb8c) == *(char *)(iVar3 + 0xb8d)) || (1 < *(byte *)(iVar3 + 0xb8d)))
      {
        if (rtw_drv_log_level < 4) {
          return;
        }
        printk("%s%sRTW: +%s: cpwm=%d, nothing to do!\n",&_LC0,&_LC0,"pwr_rpwm_timeout_handler",
               *(undefined1 *)(iVar3 + 0xb8d),uVar2);
        return;
      }
    }
    queue_work_on(1,system_wq,iVar3 + 0xbc0);
  }
  return;
}
