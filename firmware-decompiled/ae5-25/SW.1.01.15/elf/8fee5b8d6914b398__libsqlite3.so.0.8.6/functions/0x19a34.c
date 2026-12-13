// 功能：功能未能确认；函数体调用了 FUN_000199b0。
// 名称：sqlite3_db_filename
// 地址：0x19a34
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined1 * sqlite3_db_filename(void)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = FUN_000199b0();
  puVar2 = (undefined1 *)0x0;
  if (iVar1 != 0) {
    if (*(char *)(**(int **)(iVar1 + 4) + 0x10) != '\0') {
      return &DAT_00082190;
    }
    puVar2 = *(undefined1 **)(**(int **)(iVar1 + 4) + 0xb0);
  }
  return puVar2;
}
