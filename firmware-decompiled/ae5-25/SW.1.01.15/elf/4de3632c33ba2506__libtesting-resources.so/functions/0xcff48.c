// 功能：MatcherBase<string>::MatchAndExplainImpl：从 ValuePolicy 取出 EqMatcher，调用其 MatchAndExplain<string> 并返回匹配结果。
// 名称：_ZN7testing8internal11MatcherBaseINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEEE19MatchAndExplainImplINS8_11ValuePolicyINS0_9EqMatcherIS7_EELb0EEEEEDTcldtclsrT_3Getfp_E15MatchAndExplainfp0_clptfp1_L_ZNS_19MatchResultListener6streamEvEEEERKS8_RKS7_PSF_
// 地址：0xcff48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool _ZN7testing8internal11MatcherBaseINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEEE19MatchAndExplainImplINS8_11ValuePolicyINS0_9EqMatcherIS7_EELb0EEEEEDTcldtclsrT_3Getfp_E15MatchAndExplainfp0_clptfp1_L_ZNS_19MatchResultListener6streamEvEEEERKS8_RKS7_PSF_
               (MatcherBase *param_1,ostream *param_2,MatchResultListener *param_3)

{
  bool bVar1;
  string *psVar2;

  psVar2 = (string *)
           testing::internal::MatcherBase<std::__cxx11::string>::
           ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>::Get(param_1);
  testing::MatchResultListener::stream(param_3);
  bVar1 = testing::internal::
          ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
          ::MatchAndExplain<std::__cxx11::string>(psVar2,param_2);
  return bVar1;
}
