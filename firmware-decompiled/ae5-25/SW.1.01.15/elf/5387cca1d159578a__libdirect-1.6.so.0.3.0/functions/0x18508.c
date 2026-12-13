// 功能：将调用转交给 direct_recursive_mutex_init。
// 名称：__D_interface_init
// 地址：0x18508
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_interface_init(void)

{
  direct_recursive_mutex_init(&DAT_00035668);
  return;
}
