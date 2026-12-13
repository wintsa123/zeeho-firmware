// 功能：功能未能确认；可见对 DummyMatchResultListener::DummyMatchResultListener、MatchAndExplain 的调用。
// 名称：Matches
// 地址：0xbf0da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string const&>::Matches(std::__cxx11::string const&)
   const */

undefined4 __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::Matches
          (MatcherBase<std::__cxx11::string_const&> *this,string *param_1)

{
  undefined4 uVar1;
  DummyMatchResultListener aDStack_18 [12];

  DummyMatchResultListener::DummyMatchResultListener(aDStack_18);
  uVar1 = MatchAndExplain(this,param_1,(MatchResultListener *)aDStack_18);
  DummyMatchResultListener::~DummyMatchResultListener(aDStack_18);
  return uVar1;
}
