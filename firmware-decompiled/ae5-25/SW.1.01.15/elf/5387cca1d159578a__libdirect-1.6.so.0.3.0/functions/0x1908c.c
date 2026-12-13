// 功能：功能未能确认；可见将 1 写入 DAT_000356b8 的操作。
// 名称：__D_log_domain_init
// 地址：0x1908c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_log_domain_init(void)

{
  DAT_000356b8 = 1;
  (*(code *)&LAB_00015258)(&DAT_000356bc);
  return;
}
