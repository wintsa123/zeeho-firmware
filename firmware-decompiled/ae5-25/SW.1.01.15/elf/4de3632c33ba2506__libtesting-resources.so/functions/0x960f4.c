// 功能：通过过程链接表转发对 testing::internal::ComparisonBase::DescribeNegationTo 的调用。
// 名称：DescribeNegationTo
// 地址：0x960f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::
ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
::DescribeNegationTo
          (ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
           *this,ostream *param_1)

{
  DescribeNegationTo(this,param_1);
  return;
}
