// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mmc_io_rw_direct，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000172a4
// 地址：0x172a4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint FUN_000172a4(int *param_1,int param_2)

{
  uint uVar1;
  byte local_11 [5];

  if ((*(uint *)(*param_1 + 0x174) & 4) == 0) {
    return 0;
  }
  uVar1 = *(byte *)(param_1 + 0xba) & 0x10;
  if (((*(byte *)(param_1 + 0xba) & 0x10) == 0) ||
     (uVar1 = mmc_io_rw_direct(param_1,0,0,0x13,0,local_11), uVar1 != 0)) {
    return uVar1;
  }
  if (param_2 == 0) {
    local_11[0] = local_11[0] & 0xfd;
  }
  else {
    local_11[0] = local_11[0] | 2;
  }
  uVar1 = mmc_io_rw_direct(param_1,1,0,0x13,local_11[0],0);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}
