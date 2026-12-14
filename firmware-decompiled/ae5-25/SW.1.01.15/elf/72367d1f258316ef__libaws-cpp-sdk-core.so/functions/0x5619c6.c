// 功能：读取日期的小时数：按参数选择 UTC 或本地 tm，返回 tm_hour 的低8位。
// 名称：aws_date_time_hour
// 地址：0x5619c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint aws_date_time_hour(int param_1,char param_2)

{
  if (param_2 == '\0') {
    param_1 = param_1 + 0xc;
  }
  else {
    param_1 = param_1 + 0x38;
  }
  return *(uint *)(param_1 + 8) & 0xff;
}
