// 功能：实现 sdio_readw：处理相关业务逻辑；调用 FUN_00019124，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sdio_readw
// 地址：0x192d8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined2 sdio_readw(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  if (param_3 == (int *)0x0) {
    iVar1 = FUN_00019124(param_1,0,param_2,1,*(undefined4 *)(param_1 + 0x160),2);
    if (iVar1 != 0) {
      return 0xffff;
    }
  }
  else {
    *param_3 = 0;
    iVar1 = FUN_00019124(param_1,0,param_2,1,*(undefined4 *)(param_1 + 0x160),2);
    if (iVar1 != 0) {
      *param_3 = iVar1;
      return 0xffff;
    }
  }
  return **(undefined2 **)(param_1 + 0x160);
}
