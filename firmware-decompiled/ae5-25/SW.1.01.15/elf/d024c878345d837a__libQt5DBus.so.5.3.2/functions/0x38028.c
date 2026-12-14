// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dbus_message_iter_get_basic、dbus_message_iter_next，返回处理结果。
// 名称：FUN_00038028
// 地址：0x38028
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00038028(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = 0;
  uStack_c = param_2;
  dbus_message_iter_get_basic(param_1,&local_10);
  dbus_message_iter_next(param_1);
  return local_10;
}
