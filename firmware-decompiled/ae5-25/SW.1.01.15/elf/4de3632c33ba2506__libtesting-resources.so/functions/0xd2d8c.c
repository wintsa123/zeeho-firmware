// 功能：原样返回传入的 param_1。
// 名称：Unwrap<std::__cxx11::string>
// 地址：0xd2d8c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string const&
   testing::internal::ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string >,
   std::__cxx11::string, testing::internal::AnyEq>::Unwrap<std::__cxx11::string
   >(std::__cxx11::string const&) */

string * testing::internal::
         ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
         ::Unwrap<std::__cxx11::string>(string *param_1)

{
  return param_1;
}
