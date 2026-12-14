// 功能：实现 UpgradeHostSetSerialHandle：解析输入并执行相应处理流程；操作全局量 DAT_00023584、DAT_0002357c。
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
