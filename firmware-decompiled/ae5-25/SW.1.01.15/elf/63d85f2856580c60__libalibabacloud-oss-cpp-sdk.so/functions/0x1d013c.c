// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cf740，操作全局量 PTR_LAB_001d2e6e_1_00272114，读写参数对象字段，返回处理结果。
// 名称：FUN_001d013c
// 地址：0x1d013c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d013c(undefined4 *param_1,undefined4 param_2)

{
  FUN_001cf740(param_1,param_2);
  *param_1 = &PTR_LAB_001d2e6e_1_00272114;
  return param_1;
}
