// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：sdio_bus_match
// 地址：0x18484
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

bool sdio_bus_match(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00018420(param_1 + -8,param_2 + -0x10,param_3,param_4,param_4);
  return iVar1 != 0;
}
