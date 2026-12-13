// 功能：功能未能确认；函数体调用了 FUN_001d3f1a。
// 名称：FUN_001d3e78
// 地址：0x1d3e78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001d3e78(int *param_1,int param_2)

{
  int iVar1;

  FUN_001d3f1a(param_1,param_2 + param_1[7]);
  iVar1 = param_1[7];
  param_1[7] = param_1[7] + param_2;
  return *param_1 + iVar1;
}
