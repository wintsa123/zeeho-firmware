// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0003bff4，使用字符串 "dbus_message_get_member"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00028d70
// 地址：0x28d70
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00028d70(int param_1)

{
  undefined4 local_14 [2];

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_get_member","message != NULL","dbus-message.c",0xcf5);
    local_14[0] = 0;
  }
  else {
    local_14[0] = 0;
    FUN_0003bff4(param_1 + 4,3,0x73,local_14);
  }
  return local_14[0];
}
