// 功能：通过过程链接表转发对 testing::internal::MatcherBase::Destroy 的调用。
// 名称：Destroy
// 地址：0x9c86c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string>::Destroy
          (MatcherBase<std::__cxx11::string> *this)

{
  Destroy(this);
  return;
}
