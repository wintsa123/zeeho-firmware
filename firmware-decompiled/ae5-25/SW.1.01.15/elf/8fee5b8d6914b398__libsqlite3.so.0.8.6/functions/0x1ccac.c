// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
