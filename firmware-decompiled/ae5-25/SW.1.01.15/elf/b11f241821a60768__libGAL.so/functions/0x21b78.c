// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026a10、FUN_00021ac0、FUN_000280f8、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，返回处理结果。
// 名称：FUN_00021b78
// 地址：0x21b78
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00021b78(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int local_24 [2];

  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = FUN_00026a10(param_1,0,local_24);
  if (-1 < iVar1) {
    iVar1 = FUN_00021ac0(param_1,local_24[0] + param_3,param_4,param_5);
    if ((-1 < iVar1) && (iVar1 = FUN_000280f8(param_1,param_2), -1 < iVar1)) {
      gcoOS_DebugStatus2Name();
      DAT_00055534 = DAT_00055534 + 1;
      return 0;
    }
    FUN_000280f8(param_1,param_2);
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
