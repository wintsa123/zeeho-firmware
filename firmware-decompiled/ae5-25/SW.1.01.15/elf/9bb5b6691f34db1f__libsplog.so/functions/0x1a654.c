// 功能：功能未能确认；检查条件 param_2 == 1。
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
