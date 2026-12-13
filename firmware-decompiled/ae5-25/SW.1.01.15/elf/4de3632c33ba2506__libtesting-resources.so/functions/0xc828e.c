// 功能：构造 _Iter_pred 对象。
// 名称：_Iter_pred
// 地址：0xc828e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::_Iter_pred(__gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>
   const&) */

_Iter_pred<testing::internal::TestSuiteNameIs> * __thiscall
__gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::_Iter_pred
          (_Iter_pred<testing::internal::TestSuiteNameIs> *this,_Iter_pred *param_1)

{
  testing::internal::TestSuiteNameIs::TestSuiteNameIs
            ((TestSuiteNameIs *)this,(TestSuiteNameIs *)param_1);
  return this;
}
