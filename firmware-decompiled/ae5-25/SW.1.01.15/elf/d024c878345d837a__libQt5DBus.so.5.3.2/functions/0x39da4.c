// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_message_iter_open_container、dbus_message_iter_append_fixed_array、dbus_message_iter_close_container，使用字符串 "ay"，并访问全局量 DAT_0004525c，根据条件分支处理。
// 名称：FUN_00039da4
// 地址：0x39da4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00039da4(int param_1,int *param_2)

{
  int local_4c;
  undefined1 auStack_48 [56];

  if (*(QByteArray **)(param_1 + 0x4c) == (QByteArray *)0x0) {
    local_4c = *param_2 + *(int *)(*param_2 + 0xc);
    dbus_message_iter_open_container(param_1 + 0x10,0x61,&DAT_0004525c,auStack_48);
    dbus_message_iter_append_fixed_array(auStack_48,0x79,&local_4c,*(undefined4 *)(*param_2 + 4));
    dbus_message_iter_close_container(param_1 + 0x10,auStack_48);
  }
  else {
    QByteArray::operator+=(*(QByteArray **)(param_1 + 0x4c),"ay");
  }
  return;
}
