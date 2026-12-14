// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fa88、FUN_0002e754、FUN_0002eaa4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002db14
// 地址：0x2db14
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002db14(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0001fa88();
      iVar1 = *(int *)(param_1 + 0x4c);
    }
    FUN_0002e754(iVar1);
    FUN_0002eaa4(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0001fa88();
      iVar1 = *(int *)(param_1 + 0x50);
    }
    FUN_0002e754(iVar1);
    FUN_0002eaa4(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}
