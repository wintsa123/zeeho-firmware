// 功能：功能未能确认；可见对 sqlite3_log 的调用。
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
