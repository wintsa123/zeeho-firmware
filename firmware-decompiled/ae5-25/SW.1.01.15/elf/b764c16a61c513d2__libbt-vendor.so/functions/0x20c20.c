// 功能：实现 poll_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_0003d800、DAT_0003d808。
// 名称：poll_init
// 地址：0x20c20
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void poll_init(undefined4 param_1,undefined4 param_2)

{
  DAT_0003d800 = 0;
  poll_idle_timeout = param_1;
  DAT_0003d808 = param_2;
  return;
}
