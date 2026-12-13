// 功能：通过过程链接表转发对 testing::Matcher::Matcher 的调用。
// 名称：Matcher
// 地址：0x9ad60
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::Matcher<std::__cxx11::string_const&>::Matcher
          (Matcher<std::__cxx11::string_const&> *this,Matcher *param_1)

{
  Matcher(this,param_1);
  return;
}
