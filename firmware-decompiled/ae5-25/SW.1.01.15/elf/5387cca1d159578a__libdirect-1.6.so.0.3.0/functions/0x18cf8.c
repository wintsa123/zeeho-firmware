// 功能：实现 __D_log_init：初始化、分配或创建对象并建立所需关联；调用 direct_recursive_mutex_init、direct_log_init，操作全局量 DAT_00035688、DAT_0003568c。
// 名称：__D_log_init
// 地址：0x18cf8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_log_init(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  DAT_00035688 = 0;
  direct_recursive_mutex_init(&DAT_0003568c);
  direct_log_init(&DAT_00035684,0,extraout_r2,in_r3);
  return;
}
