// 功能：实现 formattostring：处理相关业务逻辑；调用 splog::LogService::formattostring，使用字符串 "brief"，根据条件分支处理，返回处理结果。
// 名称：formattostring
// 地址：0x1a654
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::formattostring(AndroidLogPrintFormat) */

char * __thiscall splog::LogService::formattostring(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    return "brief";
  }
  if (param_2 == 2) {
    return "process";
  }
  if (param_2 == 3) {
    return "tag";
  }
  if (param_2 == 4) {
    return "thread";
  }
  if (param_2 == 5) {
    return "raw";
  }
  if (param_2 == 6) {
    return "time";
  }
  if (param_2 == 7) {
    return "threadtime";
  }
  if (param_2 == 8) {
    return "long";
  }
  return (char *)0x0;
}
