// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cb9da、std::min<unsigned_int>，返回处理结果。
// 名称：FUN_001c9cb8
// 地址：0x1c9cb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_001c9cb8(undefined4 param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x1fffffff;
  local_10[0] = FUN_001cb9da(param_1);
  puVar1 = std::min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
