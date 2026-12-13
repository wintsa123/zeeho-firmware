// 功能：功能未能确认。
// 名称：aws_date_time_month
// 地址：0x56193a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_date_time_month(int param_1,char param_2)

{
  if (param_2 == '\0') {
    param_1 = param_1 + 0xc;
  }
  else {
    param_1 = param_1 + 0x38;
  }
  return *(undefined4 *)(param_1 + 0x10);
}
