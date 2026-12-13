// 功能：功能未能确认；可见调用方 rtw_ndev_notifier_call。
// 名称：FUN_00069a6a
// 地址：0x69a6a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool FUN_00069a6a(int param_1)

{
  if (*(int *)(param_1 + 0x130) == 0) {
    return false;
  }
  return *(code **)(*(int *)(param_1 + 0x130) + 0x2c) == rtw_ioctl;
}
