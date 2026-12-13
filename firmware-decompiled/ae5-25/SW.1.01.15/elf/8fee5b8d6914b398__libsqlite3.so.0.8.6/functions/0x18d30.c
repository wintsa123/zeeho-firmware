// 功能：功能未能确认；函数体调用了 FUN_00018c78、FUN_00018d00。
// 名称：FUN_00018d30
// 地址：0x18d30
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00018d30(int param_1)

{
  int iVar1;

  iVar1 = FUN_00018c78(*(undefined4 *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = FUN_00018d00(*(int *)(param_1 + 0x10),iVar1);
    return iVar1;
  }
  if (*(int *)(param_1 + 4) << 0x14 < 0) {
    iVar1 = FUN_00018d00(**(undefined4 **)(**(int **)(param_1 + 0x14) + 4),iVar1);
    return iVar1;
  }
  if (iVar1 == 0) {
    iVar1 = 0x41;
  }
  return iVar1;
}
