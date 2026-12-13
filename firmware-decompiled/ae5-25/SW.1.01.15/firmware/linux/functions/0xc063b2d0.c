// 功能：将调用转交给 class_remove_file_ns。
// 名称：netdev_class_remove_file_ns
// 地址：0xc063b2d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_class_remove_file_ns(undefined4 param_1,undefined4 param_2)

{
  class_remove_file_ns(&DAT_c082f240,param_1,param_2);
  return;
}
