// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be470，读写参数对象字段，返回处理结果。
// 名称：FUN_001bc5c4
// 地址：0x1bc5c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001bc5c4(undefined4 *param_1,undefined4 param_2)

{
  FUN_001be470(param_1,2,0);
  *param_1 = param_2;
  param_1[1] = 0;
  return param_1;
}
