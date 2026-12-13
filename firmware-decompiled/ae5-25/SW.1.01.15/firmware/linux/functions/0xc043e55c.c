// 功能：将调用转交给 __printk_nmi_flush。
// 名称：printk_nmi_flush
// 地址：0xc043e55c
// 组件：Linux
// 反编译器：Ghidra 12.2

void printk_nmi_flush(void)

{
  __printk_nmi_flush(&DAT_c080a618);
  return;
}
