// 功能：DeathTest：设置 last_death_test_message。
// 名称：set_last_death_test_message
// 地址：0xa0c68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTest::set_last_death_test_message(std::__cxx11::string const&) */

void testing::internal::DeathTest::set_last_death_test_message(string *param_1)

{
  std::__cxx11::string::operator=((string *)last_death_test_message__abi_cxx11_,param_1);
  return;
}
