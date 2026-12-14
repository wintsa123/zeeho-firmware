// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021ea84，读写参数对象字段，返回处理结果。
// 名称：FUN_0021e35c
// 地址：0x21e35c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0021e35c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_0021ea84(param_2);
  *param_1 = *puVar1;
  return param_1;
}
