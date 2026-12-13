// 功能：功能未能确认；函数体调用了 FUN_00199e54、FUN_00197208。
// 名称：FUN_00198a5a
// 地址：0x198a5a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_00198a5a(int *param_1)

{
  FUN_00199e54(param_1,*param_1,(param_1[2] - *param_1 >> 3) * 0x38e38e39);
  FUN_00197208(param_1);
  return param_1;
}
