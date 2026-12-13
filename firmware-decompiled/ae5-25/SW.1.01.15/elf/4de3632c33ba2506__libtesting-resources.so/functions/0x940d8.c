// 功能：通过过程链接表转发对 testing::internal::DeathTest::set_last_death_test_message 的调用。
// 名称：set_last_death_test_message
// 地址：0x940d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::DeathTest::set_last_death_test_message(string *param_1)

{
  set_last_death_test_message(param_1);
  return;
}
