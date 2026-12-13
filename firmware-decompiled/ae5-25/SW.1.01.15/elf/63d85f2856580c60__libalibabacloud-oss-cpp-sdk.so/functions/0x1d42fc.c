// 功能：功能未能确认。
// 名称：FUN_001d42fc
// 地址：0x1d42fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001d42fc(int *param_1)

{
  *param_1 = (int)(param_1 + 1);
  param_1[0xb] = 10;
  param_1[0xc] = 0;
  return param_1;
}
