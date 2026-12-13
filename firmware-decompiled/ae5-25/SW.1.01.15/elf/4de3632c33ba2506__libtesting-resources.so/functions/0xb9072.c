// 功能：功能未能确认；可见对 string、CodeLocation 的调用。
// 名称：FUN_000b9072
// 地址：0xb9072
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

Test * FUN_000b9072(Test *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000b9072_1_000eb918;
  std::__cxx11::string::~string((string *)(param_1 + 0x24));
  testing::internal::CodeLocation::~CodeLocation((CodeLocation *)(param_1 + 8));
  testing::Test::~Test(param_1);
  return param_1;
}
