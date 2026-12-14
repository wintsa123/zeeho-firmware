// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000136fc、FUN_00013d08，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013e78
// 地址：0x13e78
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_00013e78(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if ((int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b) < 0) {
    iVar1 = FUN_000136fc();
    if (iVar1 == 0) {
      if (*(int *)(param_2 + 4) == 0) {
        iVar1 = FUN_00013d08(param_1,param_2,extraout_r2,param_4);
        return iVar1;
      }
      iVar1 = -0x27;
    }
  }
  else {
    iVar1 = -0x14;
  }
  return iVar1;
}
