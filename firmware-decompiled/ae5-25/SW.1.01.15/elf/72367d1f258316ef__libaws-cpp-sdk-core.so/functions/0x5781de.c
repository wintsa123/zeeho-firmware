// 功能：功能未能确认；可见调用方 aws_format_standard_log_line。
// 名称：FUN_005781de
// 地址：0x5781de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_005781de(int param_1,int param_2,uint param_3)

{
  uint local_c;

  local_c = param_2 + param_1;
  if (param_3 < local_c) {
    local_c = param_3;
  }
  return local_c;
}
