// 功能：MatcherBase<const string&>::GetDescriberImpl：构造 (this, value) 二元组并取出第 0 项作为 MatcherDescriberInterface* 返回。
// 名称：GetDescriberImpl<testing::internal::MatcherBase<std::__cxx11::string_const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>>
// 地址：0xcfeda
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::MatcherDescriberInterface const* testing::internal::MatcherBase<std::__cxx11::string
   const&>::GetDescriberImpl<testing::internal::MatcherBase<std::__cxx11::string
   const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string >, false>
   >(testing::internal::MatcherBase<std::__cxx11::string const&> const&) */

MatcherDescriberInterface *
testing::internal::MatcherBase<std::__cxx11::string_const&>::
GetDescriberImpl<testing::internal::MatcherBase<std::__cxx11::string_const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>>
          (MatcherBase *param_1)

{
  type *ptVar1;
  tuple atStack_18 [8];
  MatcherBase *local_10;
  undefined4 local_c;

  local_10 = param_1;
  local_c = ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>::Get(param_1);
  std::
  make_tuple<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
            ((MatcherBase **)atStack_18,(EqMatcher **)&local_10);
  ptVar1 = std::
           get<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
                     (atStack_18);
  return *(MatcherDescriberInterface **)ptVar1;
}
