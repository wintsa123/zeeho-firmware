// 功能：功能未能确认；可见对 printk 的调用。
// 名称：hid_function_init
// 地址：0xc06150b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_function_init(int param_1)

{
  printk(&DAT_c0777c5c,"hid_function_init");
  *(undefined4 *)(param_1 + 4) = 0x10;
  return 0;
}
