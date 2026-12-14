// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ca678、FUN_001ca690，读写参数对象字段，返回处理结果。
// 名称：FUN_001c7ca8
// 地址：0x1c7ca8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c7ca8(undefined4 *param_1)

{
  FUN_001ca678(param_1);
  *param_1 = 0;
  param_1[1] = 0;
  FUN_001ca690(param_1 + 2);
  FUN_001ca690(param_1 + 6);
  return param_1;
}
