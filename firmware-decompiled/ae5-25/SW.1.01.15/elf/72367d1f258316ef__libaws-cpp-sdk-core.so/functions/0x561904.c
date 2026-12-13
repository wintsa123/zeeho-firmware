// 功能：功能未能确认。
// 名称：aws_date_time_year
// 地址：0x561904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint aws_date_time_year(int param_1,char param_2)

{
  if (param_2 == '\0') {
    param_1 = param_1 + 0xc;
  }
  else {
    param_1 = param_1 + 0x38;
  }
  return (*(uint *)(param_1 + 0x14) & 0xffff) + 0x76c & 0xffff;
}
