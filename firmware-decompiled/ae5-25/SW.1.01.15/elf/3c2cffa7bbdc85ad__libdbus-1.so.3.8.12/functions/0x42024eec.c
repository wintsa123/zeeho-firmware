// 功能：实现 dbus_message_type_from_string：输出日志或调试信息；调用 strcmp，使用字符串 "method_call"，根据条件分支处理，返回处理结果。
// 名称：dbus_message_type_from_string
// 地址：0x42024eec
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_type_from_string(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,"method_call");
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = strcmp(param_1,"method_return");
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = strcmp(param_1,"signal");
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = strcmp(param_1,"error");
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
