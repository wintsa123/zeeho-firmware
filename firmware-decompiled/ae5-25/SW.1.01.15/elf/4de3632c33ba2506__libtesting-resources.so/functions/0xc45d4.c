// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::internal::EqMatcher<std::__cxx11::string>>
// 地址：0xc45d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::EqMatcher<std::__cxx11::string >&&
   std::forward<testing::internal::EqMatcher<std::__cxx11::string >
   >(std::remove_reference<testing::internal::EqMatcher<std::__cxx11::string > >::type&) */

EqMatcher * std::forward<testing::internal::EqMatcher<std::__cxx11::string>>(type *param_1)

{
  return (EqMatcher *)param_1;
}
