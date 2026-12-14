// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024908，根据条件分支处理，读写参数对象字段。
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
