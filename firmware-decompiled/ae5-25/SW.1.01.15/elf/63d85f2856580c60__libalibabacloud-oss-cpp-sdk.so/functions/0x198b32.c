// 功能：功能未能确认；函数体调用了 FUN_00199f3a、FUN_00197364。
// 名称：FUN_00198b32
// 地址：0x198b32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_00198b32(int *param_1)

{
  FUN_00199f3a(param_1,*param_1,(param_1[2] - *param_1 >> 4) * 0x38e38e39);
  FUN_00197364(param_1);
  return param_1;
}
