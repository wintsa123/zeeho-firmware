// 功能：功能未能确认；可见将 param_1 写入 DAT_00023580 的操作。
// 名称：UpgradeHostSetDeviceHandle
// 地址：0x122a4
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void UpgradeHostSetDeviceHandle(int param_1)

{
  if (param_1 != 0) {
    DAT_00023580 = param_1;
  }
  DAT_0002357c = 0;
  return;
}
