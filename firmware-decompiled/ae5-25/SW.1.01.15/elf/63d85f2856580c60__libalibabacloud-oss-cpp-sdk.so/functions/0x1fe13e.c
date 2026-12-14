// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001fe090，返回处理结果。
// 名称：FUN_001fe13e
// 地址：0x1fe13e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001fe13e(undefined4 param_1)

{
  undefined4 local_c;

  FUN_001fe090(&local_c,param_1);
  return local_c;
}
