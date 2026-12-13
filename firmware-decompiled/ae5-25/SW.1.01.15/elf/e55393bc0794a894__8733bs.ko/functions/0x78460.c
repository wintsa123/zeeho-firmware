// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：rtw_os_check_stop_queue
// 地址：0x78460
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_check_stop_queue(int param_1,int param_2)

{
  int iVar1;

  if (*(char *)(param_1 + 0x2e82) == '\0') {
    if (4 < *(uint *)(param_1 + 0x1074)) {
      return 0;
    }
  }
  else if (*(int *)(*(int *)(param_1 + 0x10c0) + param_2 * 8 + 4) < 0x67) {
    return 0;
  }
  iVar1 = param_2 * 0x78 + *(int *)(*(int *)(param_1 + 0x463c) + 0x228);
  disableIRQinterrupts();
  *(uint *)(iVar1 + 0x40) = *(uint *)(iVar1 + 0x40) | 1;
  return 1;
}
