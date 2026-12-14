// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x3fffffff。
// 名称：FUN_001d3c4a
// 地址：0x1d3c4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d3c4a(int *param_1,int param_2)

{
  *(undefined4 *)(param_2 * 4 + *param_1) =
       *(undefined4 *)(*param_1 + (param_1[0xc] + 0x3fffffff) * 4);
  param_1[0xc] = param_1[0xc] + -1;
  return;
}
