// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000559b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00055a1c
// 地址：0x55a1c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00055a1c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 < 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x70);
  iVar3 = 0;
  do {
    if (*(int *)(iVar2 + iVar3 * 4) != 0) {
      FUN_000559b8(param_1);
      iVar2 = *(int *)(param_1 + 0x70);
      iVar1 = *(int *)(param_1 + 0x1c);
      *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < iVar1);
  return;
}
