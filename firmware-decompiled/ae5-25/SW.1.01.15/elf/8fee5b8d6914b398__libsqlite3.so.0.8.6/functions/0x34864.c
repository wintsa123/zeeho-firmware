// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_log、FUN_000346c4，使用字符串 "API call with %s database connection pointer"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034864
// 地址：0x34864
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00034864(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    sqlite3_log(0x15,"API call with %s database connection pointer","NULL");
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x54);
  if (iVar2 == -0x5fd65969) {
    uVar1 = 1;
  }
  else if ((iVar2 == 0x4b771290 || iVar2 == -0xfc486fa) ||
          (iVar2 = FUN_000346c4(param_1), iVar2 != 0)) {
    sqlite3_log(0x15,"API call with %s database connection pointer","unopened");
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
