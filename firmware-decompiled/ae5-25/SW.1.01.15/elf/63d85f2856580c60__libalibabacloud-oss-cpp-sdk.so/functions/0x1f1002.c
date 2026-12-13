// 功能：功能未能确认；函数体调用了 FUN_001f110c。
// 名称：FUN_001f1002
// 地址：0x1f1002
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_001f1002(undefined4 param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x1c71c71;
  local_10[0] = FUN_001f110c(param_1);
  puVar1 = std::min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
