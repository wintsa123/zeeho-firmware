// 功能：通过过程链接表转发对 testing::internal::EqMatcher::Desc 的调用。
// 名称：Desc
// 地址：0x95dac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::EqMatcher<std::__cxx11::string>::Desc(void)

{
  Desc();
  return;
}
