// 功能：通过过程链接表转发对 testing::internal::MatcherBase::operator= 的调用。
// 名称：operator=
// 地址：0x973a0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::operator=
          (MatcherBase<std::__cxx11::string_const&> *this,MatcherBase *param_1)

{
  operator=(this,param_1);
  return;
}
