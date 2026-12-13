// 功能：将调用转交给 class_unregister。
// 名称：mmc_unregister_host_class
// 地址：0x12e24
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_unregister_host_class(void)

{
  class_unregister(&_LANCHOR1);
  return;
}
