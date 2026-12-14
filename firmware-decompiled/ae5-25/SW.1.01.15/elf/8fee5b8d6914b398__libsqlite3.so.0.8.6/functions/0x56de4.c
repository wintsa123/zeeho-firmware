// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_finalize、sqlite3_free，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00056de4
// 地址：0x56de4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00056de4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  puVar1 = (undefined4 *)(iVar2 + 0x34);
  do {
    puVar1 = puVar1 + 1;
    sqlite3_finalize(*puVar1);
  } while (puVar1 != (undefined4 *)(iVar2 + 0xd4));
  sqlite3_free(*(undefined4 *)(iVar2 + 0xf0));
  sqlite3_free(param_1);
  return 0;
}
