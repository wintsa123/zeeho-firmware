// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0006ecf4、sqlite3_bind_int64、sqlite3_bind_int、sqlite3_mprintf、sqlite3_bind_text，使用字符串 "%lld %lld"，根据条件分支处理，返回处理结果。
// 名称：FUN_00072b4c
// 地址：0x72b4c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00072b4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                int param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 local_14;

  iVar1 = FUN_0006ecf4(param_1,0xb,&local_14,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  sqlite3_bind_int64(local_14,1,param_3,param_4);
  sqlite3_bind_int(local_14,2,param_5);
  sqlite3_bind_int64(local_14,3,param_7,param_8);
  sqlite3_bind_int64(local_14,4,param_9,param_10);
  if (param_13 == 0 && param_14 == 0) {
    sqlite3_bind_int64(local_14,5,param_11,param_12);
  }
  else {
    iVar1 = sqlite3_mprintf("%lld %lld",extraout_r1,param_11,param_12,param_13,param_14);
    if (iVar1 == 0) {
      return 7;
    }
    sqlite3_bind_text(local_14,5,iVar1,0xffffffff,sqlite3_free);
  }
  sqlite3_bind_blob(local_14,6,param_15,param_16,0);
  sqlite3_step(local_14);
  iVar1 = sqlite3_reset(local_14);
  return iVar1;
}
