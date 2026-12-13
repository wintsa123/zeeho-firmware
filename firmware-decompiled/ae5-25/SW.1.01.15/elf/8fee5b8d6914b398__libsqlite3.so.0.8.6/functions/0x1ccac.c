// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001ccac
// 地址：0x1ccac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001ccac(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  FUN_0001ccac(*puVar1);
  do {
    puVar2 = (undefined4 *)puVar1[1];
    if ((undefined4 *)puVar1[9] != puVar1 + 10) {
      sqlite3_free();
    }
    sqlite3_free(puVar1[7]);
    sqlite3_free(puVar1);
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)0x0);
  return;
}
