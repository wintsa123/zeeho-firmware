// 功能：功能未能确认；函数体调用了 FUN_000199b0。
// 名称：sqlite3_db_readonly
// 地址：0x19a54
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_db_readonly(void)

{
  int iVar1;

  iVar1 = FUN_000199b0();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  return *(ushort *)(*(int *)(iVar1 + 4) + 0x16) & 1;
}
