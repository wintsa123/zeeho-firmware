// 功能：通过过程链接表转发对 testing::internal::MatcherBase::Matches 的调用。
// 名称：Matches
// 地址：0x95308
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::Matches
          (MatcherBase<std::__cxx11::string_const&> *this,string *param_1)

{
  Matches(this,param_1);
  return;
}
