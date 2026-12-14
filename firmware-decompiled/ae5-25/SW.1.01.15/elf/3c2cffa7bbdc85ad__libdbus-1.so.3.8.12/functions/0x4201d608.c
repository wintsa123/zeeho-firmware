// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。
// 名称：FUN_4201d608
// 地址：0x4201d608
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char * FUN_4201d608(char *param_1)

{
  int iVar1;

  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.Failed");
  if (iVar1 == 0) {
    return "Unknown error";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.NoMemory");
  if (iVar1 == 0) {
    return "Not enough memory available";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.IOError");
  if (iVar1 == 0) {
    return "Error reading or writing data";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.BadAddress");
  if (iVar1 == 0) {
    return "Could not parse address";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.NotSupported");
  if (iVar1 == 0) {
    return "Feature not supported";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.LimitsExceeded");
  if (iVar1 == 0) {
    return "Resource limits exceeded";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.AccessDenied");
  if (iVar1 == 0) {
    return "Permission denied";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.AuthFailed");
  if (iVar1 == 0) {
    return "Could not authenticate to server";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.NoServer");
  if (iVar1 == 0) {
    return "No server available at address";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.Timeout");
  if (iVar1 == 0) {
    return "Connection timed out";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.NoNetwork");
  if (iVar1 == 0) {
    return "Network unavailable";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.AddressInUse");
  if (iVar1 == 0) {
    return "Address already in use";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.Disconnected");
  if (iVar1 == 0) {
    return "Disconnected.";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.InvalidArgs");
  if (iVar1 == 0) {
    return "Invalid arguments.";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.NoReply");
  if (iVar1 == 0) {
    return "Did not get a reply message.";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.FileNotFound");
  if (iVar1 == 0) {
    return "File doesn\'t exist.";
  }
  iVar1 = strcmp(param_1,"org.freedesktop.DBus.Error.ObjectPathInUse");
  if (iVar1 == 0) {
    return "Object path already in use";
  }
  return param_1;
}
