// 功能：设置 ncm_device_descriptor。
// 名称：set_ncm_device_descriptor
// 地址：0xc0616114
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_ncm_device_descriptor(int param_1)

{
  *(undefined1 *)(param_1 + 10) = 0x5d;
  *(undefined1 *)(param_1 + 0xb) = 0x68;
  *(undefined1 *)(param_1 + 4) = 2;
  printk(&DAT_c0779f68,"set_ncm_device_descriptor",0x685d);
  return;
}
