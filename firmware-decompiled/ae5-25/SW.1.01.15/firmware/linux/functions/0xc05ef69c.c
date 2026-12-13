// 功能：功能未能确认；可见函数指针操作。
// 名称：watchdog_reboot_notifier
// 地址：0xc05ef69c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 watchdog_reboot_notifier(int param_1,int param_2)

{
  int iVar1;

  if (1 < param_2 - 1U) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x20) << 0x1f < 0) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + -0x24) + 8))(param_1 + -0x34), iVar1 != 0)) {
    return 0x8002;
  }
  return 0;
}
