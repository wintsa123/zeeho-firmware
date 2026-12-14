// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c868
// 地址：0x1c868
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c868(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*(int *)(param_1 + 0x10);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    sqlite3_free(piVar1);
    piVar1 = (int *)iVar2;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
