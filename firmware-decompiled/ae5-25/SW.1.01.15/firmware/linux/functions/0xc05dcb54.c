// 功能：功能未能确认；可见对 dev_printk、ncm_do_notify 的调用。
// 名称：ncm_close
// 地址：0xc05dcb54
// 组件：Linux
// 反编译器：Ghidra 12.2

void ncm_close(int param_1)

{
  dev_printk(&DAT_c0753818,**(int **)(*(int *)(param_1 + 0x18) + 0x1c) + 0x38,"%s\n","ncm_close");
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)(param_1 + 0xb8) = 2;
  ncm_do_notify(param_1);
  return;
}
