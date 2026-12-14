// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00025864、sqlite3_free，根据条件分支处理，包含循环遍历。
// 名称：FUN_000258a8
// 地址：0x258a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000258a8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 != (int *)0x0) && (0 < *param_1)) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      iVar1 = param_1[3] + iVar2;
      iVar2 = iVar2 + 0x38;
      FUN_00025864(iVar1);
    } while (iVar3 < *param_1);
  }
  sqlite3_free(param_1);
  return;
}
