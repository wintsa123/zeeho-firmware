// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00223e2c、std::min<unsigned_int>，返回处理结果。
// 名称：FUN_00223d7a
// 地址：0x223d7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_00223d7a(undefined4 param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0xa3d70a;
  local_10[0] = FUN_00223e2c(param_1);
  puVar1 = std::min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
