// 功能：实现 __D_thread_init：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_00015258、DAT_00036464。
// 名称：__D_thread_init
// 地址：0x1e700
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_thread_init(void)

{
  (*(code *)&LAB_00015258)(&DAT_00036464);
  return;
}
