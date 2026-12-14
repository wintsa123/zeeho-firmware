// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc，使用字符串 "dbus_watch_get_unix_fd"，读写参数对象字段，返回处理结果。
// 名称：FUN_0002e8ee
// 地址：0x2e8ee
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e8ee(undefined4 param_1,int param_2)

{
  FUN_0002f4dc(**(undefined4 **)(param_2 + 0x2a4),"dbus_watch_get_unix_fd","watch != NULL",
               "dbus-watch.c",0x22f);
  return 0xffffffff;
}
