// 功能：功能未能确认；函数体调用了 FUN_00199c88、FUN_0019689c。
// 名称：FUN_00198810
// 地址：0x198810
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_00198810(int *param_1)

{
  FUN_00199c88(param_1,*param_1,(param_1[2] - *param_1 >> 3) * 0x38e38e39);
  FUN_0019689c(param_1);
  return param_1;
}
