// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420218ac、dbus_message_unref，读写参数对象字段。
// 名称：FUN_4201905c
// 地址：0x4201905c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201905c(undefined4 param_1,int param_2)

{
  FUN_420218ac(param_1,*(undefined4 *)(param_2 + 0x30));
  dbus_message_unref(param_1);
  return;
}
