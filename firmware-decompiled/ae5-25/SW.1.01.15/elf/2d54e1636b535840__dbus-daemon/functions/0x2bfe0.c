// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b5ac、FUN_0002e754、FUN_0002eaa4、thunk_FUN_00032730、FUN_00030994，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002bfe0
// 地址：0x2bfe0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002bfe0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [16];

  if (0 < *(int *)(param_1 + 0x5c)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 4;
      if (*(int *)(*(int *)(param_1 + 100) + iVar1 * 4) != 0) {
        FUN_0002b5ac(param_1);
        FUN_0002e754(*(undefined4 *)(*(int *)(param_1 + 100) + iVar1 * 4));
        FUN_0002eaa4(*(undefined4 *)(*(int *)(param_1 + 100) + iVar1 * 4));
        *(undefined4 *)(*(int *)(param_1 + 100) + iVar1 * 4) = 0;
      }
      iVar1 = iVar1 + 1;
      thunk_FUN_00032730(*(undefined4 *)(*(int *)(param_1 + 0x60) + iVar2),0);
      *(undefined4 *)(*(int *)(param_1 + 0x60) + iVar2) = 0xffffffff;
    } while (iVar1 < *(int *)(param_1 + 0x5c));
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_00030994(auStack_28);
    FUN_00031a34(auStack_28,0);
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  FUN_00033528();
  return;
}
