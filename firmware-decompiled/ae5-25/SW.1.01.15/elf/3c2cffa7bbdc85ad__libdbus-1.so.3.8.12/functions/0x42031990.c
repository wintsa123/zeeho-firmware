// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；使用字符串 "org.freedesktop.DBus.Error.AccessDenied"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_42031990
// 地址：0x42031990
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char * FUN_42031990(undefined4 param_1)

{
  switch(param_1) {
  case 1:
  case 0xd:
    return "org.freedesktop.DBus.Error.AccessDenied";
  case 2:
    return "org.freedesktop.DBus.Error.FileNotFound";
  default:
    return "org.freedesktop.DBus.Error.Failed";
  case 0xc:
  case 0x69:
    return "org.freedesktop.DBus.Error.NoMemory";
  case 0x11:
    return "org.freedesktop.DBus.Error.FileExists";
  case 0x17:
  case 0x18:
    return "org.freedesktop.DBus.Error.LimitsExceeded";
  case 0x5d:
  case 0x61:
    return "org.freedesktop.DBus.Error.NotSupported";
  case 0x62:
    return "org.freedesktop.DBus.Error.AddressInUse";
  case 0x65:
    return "org.freedesktop.DBus.Error.NoNetwork";
  case 0x6e:
    return "org.freedesktop.DBus.Error.Timeout";
  case 0x6f:
    return "org.freedesktop.DBus.Error.NoServer";
  }
}
