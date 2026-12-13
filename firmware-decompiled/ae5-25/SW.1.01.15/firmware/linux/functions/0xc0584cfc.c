// 功能：功能未能确认；可见对 mutex_lock、device_attach 的调用。
// 名称：bus_rescan_devices_helper
// 地址：0xc0584cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bus_rescan_devices_helper(int *param_1)

{
  uint uVar1;

  if (param_1[0x11] != 0) {
    return 0;
  }
  if (*param_1 != 0) {
    mutex_lock(*param_1 + 0x34);
  }
  uVar1 = device_attach(param_1);
  if (*param_1 != 0) {
    mutex_unlock(*param_1 + 0x34);
  }
  return uVar1 & (int)uVar1 >> 0x1f;
}
