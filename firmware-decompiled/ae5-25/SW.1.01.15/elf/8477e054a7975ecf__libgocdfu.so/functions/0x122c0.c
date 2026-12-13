// 功能：功能未能确认；可见将 param_1 写入 DAT_00023584 的操作。
// 名称：UpgradeHostSetSerialHandle
// 地址：0x122c0
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void UpgradeHostSetSerialHandle(undefined4 param_1)

{
  DAT_00023584 = param_1;
  DAT_0002357c = 1;
  return;
}
