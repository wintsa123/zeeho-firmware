// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ceaa6，读写参数对象字段。
// 名称：FUN_001d2ad4
// 地址：0x1d2ad4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d2ad4(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_001ceaa6(param_1);
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = param_4 | 0x100;
  return;
}
