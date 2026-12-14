// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_value_int64、sqlite3_result_zeroblob64、sqlite3_result_error_code，根据条件分支处理。
// 名称：FUN_0002c25c
// 地址：0x2c25c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002c25c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;

  lVar3 = sqlite3_value_int64(*param_3);
  uVar1 = (ulonglong)lVar3 >> 0x20;
  if (lVar3 < 0) {
    lVar3 = 0;
  }
  iVar2 = sqlite3_result_zeroblob64(param_1,(int)uVar1,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
  if (iVar2 == 0) {
    return;
  }
  sqlite3_result_error_code(param_1,iVar2);
  return;
}
