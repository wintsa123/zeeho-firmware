// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mmc_io_rw_direct、printk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000171b8
// 地址：0x171b8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_000171b8(int *param_1)

{
  int iVar1;
  byte local_11 [5];

  if ((*(uint *)(*param_1 + 0x174) & 1) == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0xba) & 6) == 2) {
    iVar1 = 0;
  }
  else {
    iVar1 = mmc_io_rw_direct(param_1,0,0,7,0,local_11);
    if (iVar1 == 0) {
      if ((local_11[0] & 3) == 1) {
        iVar1 = *(int *)(*param_1 + 0x34);
        if (iVar1 == 0) {
          iVar1 = *(int *)(*param_1 + 0x10);
        }
        printk(&_LC0,iVar1,local_11[0]);
      }
      local_11[0] = local_11[0] & 0xfc | 2;
      iVar1 = mmc_io_rw_direct(param_1,1,0,7,local_11[0],0);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
    }
  }
  return iVar1;
}
