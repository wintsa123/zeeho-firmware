// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理。
// 名称：FUN_000305a8
// 地址：0x305a8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000305a8(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
