// 功能：实现 sdio_bus_match：检查条件或比较数据并返回判断结果；调用 FUN_00018420，读写参数对象字段，返回处理结果。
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
