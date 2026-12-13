// 功能：将调用转交给 FUN_00019124。
// 名称：sdio_memcpy_toio
// 地址：0x19388
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_memcpy_toio(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00019124(param_1,1,param_2,1,param_3,param_4);
  return;
}
