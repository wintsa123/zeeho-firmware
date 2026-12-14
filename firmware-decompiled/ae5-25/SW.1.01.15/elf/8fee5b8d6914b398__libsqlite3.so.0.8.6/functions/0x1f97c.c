// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_value_int64，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f97c
// 地址：0x1f97c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined8 FUN_0001f97c(int *param_1)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = param_1[1];
  if (iVar1 < *param_1) {
    param_1[1] = iVar1 + 1;
    uVar2 = sqlite3_value_int64(*(undefined4 *)(param_1[2] + iVar1 * 4));
    return uVar2;
  }
  return 0;
}
