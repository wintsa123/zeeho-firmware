// 功能：功能未能确认；可见对 netif_wake_subqueue 的调用。
// 名称：rtw_os_check_wakup_queue
// 地址：0x78436
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_check_wakup_queue(int param_1,int param_2)

{
  if ((*(char *)(param_1 + 0x2e82) == '\0') ||
     (*(int *)(*(int *)(param_1 + 0x10c0) + param_2 * 8 + 4) < 0x66)) {
    netif_wake_subqueue(*(undefined4 *)(param_1 + 0x463c));
  }
  return;
}
