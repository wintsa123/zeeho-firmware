// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_context_db_handle、SBORROW4、sqlite3_result_error_toobig、FUN_0001c430、sqlite3_result_error_nomem，根据条件分支处理，返回处理结果。
// 名称：FUN_0002c2d0
// 地址：0x2c2d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002c2d0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = sqlite3_context_db_handle();
  uVar2 = *(uint *)(iVar1 + 0x60);
  iVar1 = (int)uVar2 >> 0x1f;
  if ((int)((iVar1 - param_4) - (uint)(uVar2 < param_3)) < 0 !=
      (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)(uVar2 < param_3)))) {
    sqlite3_result_error_toobig(param_1);
    return 0;
  }
  iVar1 = FUN_0001c430(param_3,param_4);
  if (iVar1 == 0) {
    sqlite3_result_error_nomem(param_1);
  }
  return iVar1;
}
