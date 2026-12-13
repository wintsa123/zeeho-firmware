// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：netif_carrier_on
// 地址：0xc063dd00
// 组件：Linux
// 反编译器：Ghidra 12.2

void netif_carrier_on(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar2 & 0xfffffffb;
  if (-1 < (int)(uVar2 << 0x1d)) {
    return;
  }
  if (*(char *)(param_1 + 0x2b0) != '\0') {
    piVar3 = (int *)(param_1 + 0x2c);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    linkwatch_fire_event();
    if (*(int *)(param_1 + 0x30) << 0x1f < 0) {
      __netdev_watchdog_up(param_1);
      return;
    }
  }
  return;
}
