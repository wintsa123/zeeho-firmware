// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d20c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d230
// 地址：0x1d230
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001d230(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x158);
  *(undefined4 *)(param_1 + 0x158) = 0;
  if (iVar2 != 0) {
    for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
      *(byte *)(iVar1 + 0x90) = *(byte *)(iVar1 + 0x90) | 1;
    }
    do {
      iVar1 = *(int *)(iVar2 + 0x18);
      FUN_0001d20c(iVar2);
      iVar2 = iVar1;
    } while (iVar1 != 0);
  }
  return;
}
