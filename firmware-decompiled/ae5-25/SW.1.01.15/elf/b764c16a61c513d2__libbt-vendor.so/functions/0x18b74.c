// 功能：功能未能确认；可见将 0 写入 DAT_0003ce3c 的操作。
// 名称：upio_init
// 地址：0x18b74
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void upio_init(void)

{
  DAT_0003ce3c = 0;
  DAT_0003ce3e = 0;
  return;
}
