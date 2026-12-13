// 功能：通过过程链接表转发对 testing::internal::MatcherBase::IsShared 的调用。
// 名称：IsShared
// 地址：0x9b5d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string>::IsShared
          (MatcherBase<std::__cxx11::string> *this)

{
  IsShared(this);
  return;
}
