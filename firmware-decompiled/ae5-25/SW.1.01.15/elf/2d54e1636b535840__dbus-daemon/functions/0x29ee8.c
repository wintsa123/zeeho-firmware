// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_00029ee8
// 地址：0x29ee8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

char * FUN_00029ee8(undefined4 param_1)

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
