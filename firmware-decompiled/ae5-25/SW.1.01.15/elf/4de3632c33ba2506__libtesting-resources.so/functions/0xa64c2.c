// 功能：功能未能确认；可见对 std::__cxx11::string::string、testing::internal::CodeLocation::CodeLocation 的调用。
// 名称：FUN_000a64c2
// 地址：0xa64c2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * FUN_000a64c2(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  testing::internal::CodeLocation::CodeLocation
            ((CodeLocation *)(param_1 + 0x18),(CodeLocation *)(param_2 + 0x18));
  return param_1;
}
