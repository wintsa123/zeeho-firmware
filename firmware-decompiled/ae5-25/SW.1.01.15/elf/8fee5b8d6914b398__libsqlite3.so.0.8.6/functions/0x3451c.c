// 功能：功能未能确认；可见对 sqlite3_log 的调用。
// 名称：FUN_0003451c
// 地址：0x3451c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003451c(int param_1)

{
  int iVar1;
  undefined1 auStack_70 [20];
  uint local_5c;

  if ((int)((uint)*(ushort *)(param_1 + 0x12) << 0x18) < 0) {
    return;
  }
  iVar1 = (*DAT_00099580)(*(undefined4 *)(param_1 + 0xc),auStack_70);
  if (iVar1 != 0) {
    sqlite3_log(0x1c,"cannot fstat db file %s",*(undefined4 *)(param_1 + 0x20));
    return;
  }
  if (local_5c == 0) {
    sqlite3_log(0x1c,"file unlinked while open: %s",*(undefined4 *)(param_1 + 0x20));
    return;
  }
  if (1 < local_5c) {
    sqlite3_log(0x1c,"multiple links to file: %s",*(undefined4 *)(param_1 + 0x20));
    return;
  }
  iVar1 = FUN_0001e8cc(param_1 + 8,param_1 + 0x20);
  if (iVar1 != 0) {
    sqlite3_log(0x1c,"file renamed while open: %s",*(undefined4 *)(param_1 + 0x20));
  }
  return;
}
