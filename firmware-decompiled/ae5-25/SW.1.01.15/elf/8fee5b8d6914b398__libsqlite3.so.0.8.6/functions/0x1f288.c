// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f288
// 地址：0x1f288
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f288(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(char *)(param_1 + 0x2b) != '\x02') {
                    /* WARNING: Could not recover jumptable at 0x0001f29e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x40))();
    return;
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar2 = *(int *)(param_1 + 0x20);
    iVar3 = 0;
    do {
      sqlite3_free(*(undefined4 *)(iVar2 + iVar3 * 4));
      iVar2 = *(int *)(param_1 + 0x20);
      iVar1 = *(int *)(param_1 + 0x18);
      *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}
