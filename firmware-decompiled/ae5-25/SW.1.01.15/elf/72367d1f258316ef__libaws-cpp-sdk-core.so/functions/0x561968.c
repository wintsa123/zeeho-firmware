// 功能：读取日期是当月第几天：按参数选择 UTC 或本地 tm，返回 tm_mday 的低8位。
// 名称：aws_date_time_month_day
// 地址：0x561968
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint aws_date_time_month_day(int param_1,char param_2)

{
  if (param_2 == '\0') {
    param_1 = param_1 + 0xc;
  }
  else {
    param_1 = param_1 + 0x38;
  }
  return *(uint *)(param_1 + 0xc) & 0xff;
}
