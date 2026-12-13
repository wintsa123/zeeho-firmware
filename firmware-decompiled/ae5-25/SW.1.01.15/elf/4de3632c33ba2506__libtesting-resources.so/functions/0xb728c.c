// 功能：功能未能确认；可见调用方 testing::internal::UniversalPrintArray。
// 名称：FUN_000b728c
// 地址：0xb728c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b728c(int param_1,int param_2,ostream *param_3)

{
  if ((param_2 == 0) || (*(short *)((param_2 + 0x7fffffff) * 2 + param_1) != 0)) {
    FUN_000b75f8(param_1,param_2,param_3);
    std::operator<<(param_3," (no terminating NUL)");
  }
  else {
    FUN_000b75f8(param_1,param_2 + -1,param_3);
  }
  return;
}
