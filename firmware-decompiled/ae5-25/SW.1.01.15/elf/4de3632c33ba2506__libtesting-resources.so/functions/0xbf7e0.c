// 功能：构造 EqMatcher 对象。
// 名称：EqMatcher
// 地址：0xbf7e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::EqMatcher<std::__cxx11::string
   >::EqMatcher(testing::internal::EqMatcher<std::__cxx11::string >&&) */

EqMatcher<std::__cxx11::string> * __thiscall
testing::internal::EqMatcher<std::__cxx11::string>::EqMatcher
          (EqMatcher<std::__cxx11::string> *this,EqMatcher *param_1)

{
  ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
  ::ComparisonBase((ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
                    *)this,(ComparisonBase *)param_1);
  return this;
}
