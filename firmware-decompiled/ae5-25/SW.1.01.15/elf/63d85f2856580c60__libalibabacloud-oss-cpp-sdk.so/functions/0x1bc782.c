// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be470，读写参数对象字段，返回处理结果。
// 名称：FUN_001bc782
// 地址：0x1bc782
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001bc782(undefined1 *param_1,undefined1 param_2)

{
  FUN_001be470(param_1,5,0);
  *param_1 = param_2;
  return param_1;
}
