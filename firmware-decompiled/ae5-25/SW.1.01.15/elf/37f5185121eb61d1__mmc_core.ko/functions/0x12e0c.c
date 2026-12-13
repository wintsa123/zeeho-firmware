// 功能：将调用转交给 __class_register。
// 名称：mmc_register_host_class
// 地址：0x12e0c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_register_host_class
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __class_register(&_LANCHOR1,0x2007c,param_3,param_4,param_4);
  return;
}
