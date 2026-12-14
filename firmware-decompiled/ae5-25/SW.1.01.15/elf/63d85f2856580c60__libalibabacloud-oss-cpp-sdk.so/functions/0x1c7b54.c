// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ca478、FUN_001c7b7c，返回处理结果。
// 名称：FUN_001c7b54
// 地址：0x1c7b54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c7b54(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  FUN_001ca478(param_1);
  puVar1 = (undefined4 *)FUN_001c7b7c(param_1);
  *puVar1 = param_2;
  return param_1;
}
