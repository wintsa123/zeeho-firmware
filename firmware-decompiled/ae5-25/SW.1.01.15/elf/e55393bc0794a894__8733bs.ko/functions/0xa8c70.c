// 功能：功能未能确认；可见对 printk 的调用。
// 名称：EXhalbtcoutsrc_CoexTimerCheck
// 地址：0xa8c70
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint EXhalbtcoutsrc_CoexTimerCheck(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;

  piVar1 = (int *)(param_1 + 0x2b4);
  uVar3 = 0;
  uVar2 = 0;
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      if ((*piVar1 == 1) && (uVar3 = uVar3 | 1 << (uVar2 & 0xff), 4 < rtw_drv_log_level)) {
        printk("%s%sRTW: [BTC], %s(): timer_map = 0x%x\n",&_LC0,&_LC0,
               "EXhalbtcoutsrc_CoexTimerCheck",uVar3);
      }
      *piVar1 = *piVar1 + -1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0xc);
  return uVar3;
}
