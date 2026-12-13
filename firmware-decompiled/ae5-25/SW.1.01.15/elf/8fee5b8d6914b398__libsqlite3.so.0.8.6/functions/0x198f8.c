// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：sqlite3_system_errno
// 地址：0x198f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_system_errno(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
  }
  return uVar1;
}
