// 功能：功能未能确认；可见对 netif_wake_subqueue 的调用。
// 名称：rtw_os_wake_queue_at_free_stainfo
// 地址：0x784b6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_wake_queue_at_free_stainfo(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;

  piVar2 = (int *)(param_2 + -4);
  uVar1 = 0;
  do {
    piVar2 = piVar2 + 1;
    if ((*piVar2 != 0) &&
       ((*(char *)(param_1 + 0x2e82) == '\0' ||
        (*(int *)(*(int *)(param_1 + 0x10c0) + uVar1 * 8 + 4) < 0x66)))) {
      netif_wake_subqueue(*(undefined4 *)(param_1 + 0x463c),uVar1 & 0xffff);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 4);
  return;
}
