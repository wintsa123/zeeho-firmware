// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000152b0
// 地址：0x152b0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000152b0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_2 & 0xfdffa000) != 0) {
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x10);
    }
    printk(&_LC1,iVar2,param_2);
  }
  if ((param_2 & 0x80) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffb6;
  }
  return uVar1;
}
