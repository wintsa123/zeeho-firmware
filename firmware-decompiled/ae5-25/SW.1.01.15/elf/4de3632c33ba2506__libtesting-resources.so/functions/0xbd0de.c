// 功能：Matcher：执行赋值操作。
// 名称：operator=
// 地址：0xbd0de
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Matcher<std::__cxx11::string
   >::TEMPNAMEPLACEHOLDERVALUE(testing::Matcher<std::__cxx11::string >&&) */

Matcher<std::__cxx11::string> * __thiscall
testing::Matcher<std::__cxx11::string>::operator=
          (Matcher<std::__cxx11::string> *this,Matcher *param_1)

{
  internal::MatcherBase<std::__cxx11::string>::operator=
            ((MatcherBase<std::__cxx11::string> *)this,(MatcherBase *)param_1);
  return this;
}
