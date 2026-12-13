// 功能：通过过程链接表转发对 testing::internal::ComparisonBase::ComparisonBase 的调用。
// 名称：ComparisonBase
// 地址：0x95548
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::
ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
::ComparisonBase(ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
                 *this,ComparisonBase *param_1)

{
  ComparisonBase(this,param_1);
  return;
}
