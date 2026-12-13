// 功能：功能未能确认；可见对 dbus_message_iter_close_container、QByteArray::append 的调用。
// 名称：FUN_00038168
// 地址：0x38168
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00038168(int param_1)

{
  if (*(int *)(param_1 + 0x4c) == 0) {
    if (*(int *)(param_1 + 0x48) != 0) {
      dbus_message_iter_close_container(*(int *)(param_1 + 0x48) + 0x10,param_1 + 0x10);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x54) != '\0') {
    QByteArray::append((char)*(int *)(param_1 + 0x4c));
    return;
  }
  return;
}
