// 功能：读取 miracast_mode_str。
// 名称：get_miracast_mode_str
// 地址：0x2b580
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char * get_miracast_mode_str(int param_1)

{
  char *pcVar1;

  if (param_1 == 1) {
    return "SOURCE";
  }
  if (param_1 == 2) {
    return "SINK";
  }
  if (param_1 == 3) {
    return "SOURCE&SINK";
  }
  if (param_1 == 0) {
    pcVar1 = "DISABLED";
  }
  else {
    pcVar1 = "INVALID";
  }
  return pcVar1;
}
