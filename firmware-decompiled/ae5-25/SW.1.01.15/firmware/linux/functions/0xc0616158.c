// 功能：功能未能确认；可见对 printk、hidg_unbind_config 的调用。
// 名称：hid_function_unbind_config
// 地址：0xc0616158
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_function_unbind_config(void)

{
  printk(&DAT_c0777c5c,"hid_function_unbind_config");
  hidg_unbind_config();
  return;
}
