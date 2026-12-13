// 功能：功能未能确认；可见对 testing::Test::Test、testing::internal::CodeLocation::CodeLocation 的调用。
// 名称：FUN_000a62da
// 地址：0xa62da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

Test * FUN_000a62da(Test *param_1,CodeLocation *param_2,string *param_3,Test param_4)

{
  type *ptVar1;

  testing::Test::Test(param_1);
  *(undefined ***)param_1 = &PTR_FUN_000b9072_1_000eb918;
  testing::internal::CodeLocation::CodeLocation((CodeLocation *)(param_1 + 8),param_2);
  ptVar1 = std::move<std::__cxx11::string&>(param_3);
  std::__cxx11::string::string((string *)(param_1 + 0x24),(string *)ptVar1);
  param_1[0x3c] = param_4;
  return param_1;
}
