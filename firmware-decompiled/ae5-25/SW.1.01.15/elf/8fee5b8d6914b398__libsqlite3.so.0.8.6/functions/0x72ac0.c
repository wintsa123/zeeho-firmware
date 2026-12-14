// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006ecf4、sqlite3_bind_int64、sqlite3_bind_blob、sqlite3_step、sqlite3_reset，根据条件分支处理，返回处理结果。
// 名称：FUN_00072ac0
// 地址：0x72ac0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00072ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 local_14;

  iVar1 = FUN_0006ecf4(param_1,9,&local_14,0);
  if (iVar1 == 0) {
    sqlite3_bind_int64(local_14,1,param_3,param_4);
    sqlite3_bind_blob(local_14,2,param_5,param_6,0);
    sqlite3_step(local_14);
    iVar1 = sqlite3_reset(local_14);
    return iVar1;
  }
  return iVar1;
}
