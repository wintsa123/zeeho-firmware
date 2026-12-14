// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005696c、sqlite3_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000569d8
// 地址：0x569d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000569d8(int *param_1)

{
  int iVar1;
  int iVar2;

  if (0 < param_1[1]) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_0005696c(*(undefined4 *)(*param_1 + iVar1));
    } while (iVar2 < param_1[1]);
  }
  sqlite3_free(*param_1);
  sqlite3_free(param_1[4]);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  return;
}
