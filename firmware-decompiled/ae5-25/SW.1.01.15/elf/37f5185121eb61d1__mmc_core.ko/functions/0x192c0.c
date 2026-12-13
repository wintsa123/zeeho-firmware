// 功能：将调用转交给 FUN_00019124。
// 名称：sdio_memcpy_fromio
// 地址：0x192c0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_memcpy_fromio(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00019124(param_1,0,param_3,1,param_2,param_4);
  return;
}
