// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001cb28
// 地址：0x1cb28
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001cb28(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  sqlite3_free(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if ((*(char *)(param_1 + 1) != '\0') && (piVar1[3] != 0)) {
      sqlite3_free();
    }
    sqlite3_free(piVar1);
    piVar1 = (int *)iVar2;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
