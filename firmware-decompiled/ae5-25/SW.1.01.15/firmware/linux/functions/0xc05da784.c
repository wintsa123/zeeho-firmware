// 功能：功能未能确认；可见对 printk、kfree 的调用。
// 名称：eap_function_cleanup
// 地址：0xc05da784
// 组件：Linux
// 反编译器：Ghidra 12.2

void eap_function_cleanup(int param_1)

{
  printk(&DAT_c0777c64,"eap_function_cleanup",0x2c);
  kfree(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
