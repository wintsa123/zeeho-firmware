// 功能：读取日期是星期几：按参数选择 UTC 或本地 tm，返回 tm_wday 字段。
// 名称：aws_date_time_day_of_week
// 地址：0x561998
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_date_time_day_of_week(int param_1,char param_2)

{
  if (param_2 == '\0') {
    param_1 = param_1 + 0xc;
  }
  else {
    param_1 = param_1 + 0x38;
  }
  return *(undefined4 *)(param_1 + 0x18);
}
