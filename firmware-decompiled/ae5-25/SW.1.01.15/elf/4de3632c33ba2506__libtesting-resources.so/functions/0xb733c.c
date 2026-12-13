// 功能：功能未能确认；可见调用方 testing::internal::UniversalPrintArray。
// 名称：FUN_000b733c
// 地址：0xb733c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b733c(int param_1,int param_2,ostream *param_3)

{
  if ((param_2 == 0) || (*(int *)((param_2 + 0x3fffffff) * 4 + param_1) != 0)) {
    FUN_000b77c4(param_1,param_2,param_3);
    std::operator<<(param_3," (no terminating NUL)");
  }
  else {
    FUN_000b77c4(param_1,param_2 + -1,param_3);
  }
  return;
}
