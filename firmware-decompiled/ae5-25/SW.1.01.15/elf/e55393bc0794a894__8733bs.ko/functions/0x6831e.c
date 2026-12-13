// 功能：功能未能确认；可见调用方 rtw_ndev_notifier_call。
// 名称：FUN_0006831e
// 地址：0x6831e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool FUN_0006831e(int param_1)

{
  if (*(int *)(param_1 + 0x130) == 0) {
    return false;
  }
  return *(code **)(*(int *)(param_1 + 0x130) + 0x2c) == rtw_ioctl;
}
