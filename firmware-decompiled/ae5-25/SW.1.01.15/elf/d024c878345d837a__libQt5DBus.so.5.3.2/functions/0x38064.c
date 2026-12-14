// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dbus_message_unref，根据条件分支处理，返回处理结果。
// 名称：FUN_00038064
// 地址：0x38064
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00038064(int *param_1)

{
  if (*param_1 != 0) {
    dbus_message_unref();
  }
  return param_1;
}
