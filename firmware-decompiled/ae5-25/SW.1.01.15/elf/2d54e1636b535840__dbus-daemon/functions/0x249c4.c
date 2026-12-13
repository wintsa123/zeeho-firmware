// 功能：功能未能确认；函数体调用了 FUN_00024908。
// 名称：FUN_000249c4
// 地址：0x249c4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000249c4(int param_1)

{
  FUN_00024908();
  if (*(char *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8)) == '}') {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 1;
    return;
  }
  return;
}
