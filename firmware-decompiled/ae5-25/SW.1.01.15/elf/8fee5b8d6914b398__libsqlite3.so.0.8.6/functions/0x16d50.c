// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：sqlite3_msize
// 地址：0x16d50
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

longlong sqlite3_msize(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = (*DAT_0009932c)();
  return (longlong)iVar1;
}
