// 功能：功能未能确认。
// 名称：FUN_00229972
// 地址：0x229972
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char FUN_00229972(undefined4 param_1,char param_2)

{
  if (param_2 == '+') {
    param_2 = '-';
  }
  else if (param_2 == '/') {
    param_2 = '_';
  }
  return param_2;
}
