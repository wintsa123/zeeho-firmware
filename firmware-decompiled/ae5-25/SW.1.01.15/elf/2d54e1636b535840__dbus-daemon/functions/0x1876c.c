// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305a8、FUN_0002f9b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001876c
// 地址：0x1876c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001876c(int *param_1)

{
  if (*param_1 != 0) {
    FUN_000305a8(*(undefined4 *)(*param_1 + 8));
    FUN_0002f9b4(*param_1);
  }
  FUN_000305a8(param_1);
  return;
}
