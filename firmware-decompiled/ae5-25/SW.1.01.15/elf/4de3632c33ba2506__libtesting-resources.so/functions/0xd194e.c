// 功能：功能未能确认；可见对 AnyEq::operator 的调用。
// 名称：MatchAndExplain<std::__cxx11::string>
// 地址：0xd194e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* bool testing::internal::ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string >,
   std::__cxx11::string, testing::internal::AnyEq>::MatchAndExplain<std::__cxx11::string
   >(std::__cxx11::string const&, std::ostream*) const */

bool testing::internal::
     ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
     ::MatchAndExplain<std::__cxx11::string>(string *param_1,ostream *param_2)

{
  bool bVar1;
  string *psVar2;
  AnyEq aAStack_c [4];

  psVar2 = Unwrap<std::__cxx11::string>(param_1);
  bVar1 = AnyEq::operator()(aAStack_c,(string *)param_2,psVar2);
  return bVar1;
}
