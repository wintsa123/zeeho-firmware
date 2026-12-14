// 功能：实现 mmc_runtime_resume：处理相关业务逻辑；调用 FUN_00014c88、printk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_runtime_resume
// 地址：0x14d20
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_runtime_resume(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00014c88();
  if (iVar1 != 0 && iVar1 != -0x7b) {
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x10);
    }
    printk(&_LC39,iVar2,iVar1);
  }
  return 0;
}
