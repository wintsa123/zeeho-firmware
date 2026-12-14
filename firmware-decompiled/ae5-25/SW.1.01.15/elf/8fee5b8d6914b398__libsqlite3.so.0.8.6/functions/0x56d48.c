// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_finalize、FUN_00056a0c、sqlite3_free、FUN_000220fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00056d48
// 地址：0x56d48
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00056d48(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;

  sqlite3_finalize(*(undefined4 *)(param_1 + 8));
  FUN_00056a0c(*(undefined4 *)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 0x18);
  while (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 8);
    sqlite3_free(*(undefined4 *)(iVar1 + 0xc));
    sqlite3_free(iVar1);
    iVar1 = iVar3;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  sqlite3_free(*(undefined4 *)(param_1 + 0x2c));
  psVar2 = *(short **)(param_1 + 0x5c);
  if ((psVar2 != (short *)0x0) && (*(undefined1 *)psVar2 = 0, *psVar2 == 0)) {
    FUN_000220fc();
  }
  sqlite3_free(param_1);
  return 0;
}
