// 功能：实现 UpgradeHostSetDeviceHandle：解析输入并执行相应处理流程；操作全局量 DAT_00023580、DAT_0002357c，根据条件分支处理。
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
