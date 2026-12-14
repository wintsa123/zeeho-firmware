// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006ecf4、sqlite3_bind_int64、sqlite3_step、sqlite3_reset，根据条件分支处理。
// 名称：FUN_00072b0c
// 地址：0x72b0c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00072b0c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_14 [2];

  iVar1 = FUN_0006ecf4(param_1,0x11,local_14,0);
  if (iVar1 == 0) {
    sqlite3_bind_int64(local_14[0],1,*param_2,param_2[1]);
    sqlite3_bind_int64(local_14[0],2,*param_3,param_3[1]);
    sqlite3_step(local_14[0]);
    sqlite3_reset(local_14[0]);
    return;
  }
  return;
}
