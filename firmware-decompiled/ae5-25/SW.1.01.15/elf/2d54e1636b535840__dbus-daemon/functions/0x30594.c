// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，根据条件分支处理。
// 名称：FUN_00030594
// 地址：0x30594
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030594(size_t param_1)

{
  if (param_1 == 0) {
    return;
  }
  malloc(param_1);
  return;
}
