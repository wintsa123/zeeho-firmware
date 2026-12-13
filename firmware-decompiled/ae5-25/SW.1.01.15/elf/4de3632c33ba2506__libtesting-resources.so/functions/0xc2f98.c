// 功能：析构 _Iter_pred 对象。
// 名称：~_Iter_pred
// 地址：0xc2f98
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::~_Iter_pred() */

_Iter_pred<testing::internal::TestSuiteNameIs> * __thiscall
__gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::~_Iter_pred
          (_Iter_pred<testing::internal::TestSuiteNameIs> *this)

{
  testing::internal::TestSuiteNameIs::~TestSuiteNameIs((TestSuiteNameIs *)this);
  return this;
}
