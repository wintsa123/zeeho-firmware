// 功能：实现 __D_log_domain_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_000356b8、LAB_00015258。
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
