// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42030a88、dbus_free，根据条件分支处理。
// 名称：FUN_42030aa4
// 地址：0x42030aa4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42030aa4(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_42030a88();
  dbus_free(param_1);
  return;
}
