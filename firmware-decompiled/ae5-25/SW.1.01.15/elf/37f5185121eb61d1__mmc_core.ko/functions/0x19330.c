// 功能：实现 sdio_readl：处理相关业务逻辑；调用 FUN_00019124，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sdio_readl
// 地址：0x19330
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_readl(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  if (param_3 == (int *)0x0) {
    iVar1 = FUN_00019124(param_1,0,param_2,1,*(undefined4 *)(param_1 + 0x160),4);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  else {
    *param_3 = 0;
    iVar1 = FUN_00019124(param_1,0,param_2,1,*(undefined4 *)(param_1 + 0x160),4);
    if (iVar1 != 0) {
      *param_3 = iVar1;
      return 0xffffffff;
    }
  }
  return **(undefined4 **)(param_1 + 0x160);
}
