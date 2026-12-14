// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00199f3a、FUN_00197364，返回处理结果。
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
