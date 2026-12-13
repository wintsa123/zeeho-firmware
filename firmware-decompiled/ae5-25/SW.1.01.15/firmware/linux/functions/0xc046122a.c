// 功能：功能未能确认；可见对 printk 的调用。
// 名称：noirqdebug_setup
// 地址：0xc046122a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 noirqdebug_setup(void)

{
  DAT_c0800890 = 1;
  printk(&DAT_c074f89c);
  return 1;
}
