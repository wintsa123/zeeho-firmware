// 功能：功能未能确认；可见对 Desc 的调用。
// 名称：DescribeTo
// 地址：0xd19c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string >,
   std::__cxx11::string, testing::internal::AnyEq>::DescribeTo(std::ostream*) const */

void __thiscall
testing::internal::
ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
::DescribeTo(ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
             *this,ostream *param_1)

{
  char *pcVar1;
  ostream *poVar2;
  string *psVar3;

  pcVar1 = (char *)EqMatcher<std::__cxx11::string>::Desc();
  poVar2 = std::operator<<(param_1,pcVar1);
  std::operator<<(poVar2," ");
  psVar3 = Unwrap<std::__cxx11::string>((string *)this);
  UniversalPrint<std::__cxx11::string>(psVar3,param_1);
  return;
}
