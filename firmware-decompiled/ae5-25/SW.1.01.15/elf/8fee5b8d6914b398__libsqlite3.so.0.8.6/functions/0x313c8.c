// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000312a8、sqlite3_result_value，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000313c8
// 地址：0x313c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000313c8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = FUN_000312a8(*param_3,param_3[1],
                       *(undefined4 *)
                        (*(int *)(param_1 + 0x10) * 0x14 + *(int *)(*(int *)(param_1 + 0xc) + 0x58)
                        + -4));
  if (iVar1 == 0) {
    return;
  }
  sqlite3_result_value(param_1,*param_3);
  return;
}
