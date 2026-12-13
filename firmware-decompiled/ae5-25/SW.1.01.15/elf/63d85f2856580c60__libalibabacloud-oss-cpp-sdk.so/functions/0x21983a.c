// 功能：功能未能确认；函数体调用了 FUN_00219c06。
// 名称：FUN_0021983a
// 地址：0x21983a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_0021983a(undefined4 param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x8fb823;
  local_10[0] = FUN_00219c06(param_1);
  puVar1 = std::min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
