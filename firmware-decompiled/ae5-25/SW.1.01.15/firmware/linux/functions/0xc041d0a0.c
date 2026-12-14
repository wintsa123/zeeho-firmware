// 功能：procfs 读入口：连续打印 sp_psu 控制接口的帮助文本，返回 0。
// 名称：file_read
// 地址：0xc041d0a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 file_read(void)

{
  printk(&DAT_c074be84);
  printk(&DAT_c074bebc);
  printk(&DAT_c074bef4);
  printk(&DAT_c074bf18);
  printk(&DAT_c074bf48);
  printk(&DAT_c074bf74);
  printk(&DAT_c074bfa4);
  printk(&DAT_c074bfd4);
  printk(&DAT_c074c004);
  printk(&DAT_c074c034);
  printk(&DAT_c074c060);
  printk(&DAT_c074c094);
  printk(&DAT_c074c0c0);
  printk(&DAT_c074c0f8);
  return 0;
}
