// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_value_text、sqlite3_compileoption_used、sqlite3_result_int，根据条件分支处理。
// 名称：FUN_000310f0
// 地址：0x310f0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000310f0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = sqlite3_value_text(*param_3);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = sqlite3_compileoption_used();
  sqlite3_result_int(param_1,uVar2);
  return;
}
