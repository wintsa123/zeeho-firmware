// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：dbus_message_type_to_string
// 地址：0x42024f44
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char * dbus_message_type_to_string(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "method_call";
  case 2:
    return "method_return";
  case 3:
    return "error";
  case 4:
    return "signal";
  default:
    return "invalid";
  }
}
