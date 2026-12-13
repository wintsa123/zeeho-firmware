// 功能：通过过程链接表转发对 testing::internal::MatcherBase::DescribeTo 的调用。
// 名称：DescribeTo
// 地址：0x939e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::DescribeTo
          (MatcherBase<std::__cxx11::string_const&> *this,ostream *param_1)

{
  DescribeTo(this,param_1);
  return;
}
