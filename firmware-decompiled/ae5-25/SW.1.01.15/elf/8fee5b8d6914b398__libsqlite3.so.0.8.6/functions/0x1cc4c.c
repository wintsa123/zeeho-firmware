// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free、FUN_0001cb28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001cc4c
// 地址：0x1cc4c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001cc4c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (0 < *(int *)(param_1 + 0xf8)) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0xfc) + iVar3;
      for (piVar2 = *(int **)(iVar1 + 0xc); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        sqlite3_free(piVar2[2]);
      }
      iVar4 = iVar4 + 1;
      FUN_0001cb28(iVar1 + 4);
      iVar3 = iVar3 + 0x18;
    } while (iVar4 < *(int *)(param_1 + 0xf8));
  }
  *(undefined4 *)(param_1 + 0x104) = 0;
  return;
}
