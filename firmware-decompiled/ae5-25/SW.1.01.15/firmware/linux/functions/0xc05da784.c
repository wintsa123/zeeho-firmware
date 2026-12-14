// 功能：EAP 函数清理：打印清理日志，kfree 函数实例偏移 4 的缓冲区并置空。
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
