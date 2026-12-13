// 功能：功能未能确认；可见对 testing::internal::TestSuiteNameIs::TestSuiteNameIs、_Iter_pred 的调用。
// 名称：__pred_iter<testing::internal::TestSuiteNameIs>
// 地址：0xc8250
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>
   __gnu_cxx::__ops::__pred_iter<testing::internal::TestSuiteNameIs>(testing::internal::TestSuiteNameIs)
    */

__ops * __thiscall
__gnu_cxx::__ops::__pred_iter<testing::internal::TestSuiteNameIs>
          (__ops *this,TestSuiteNameIs *param_2)

{
  type *ptVar1;
  TestSuiteNameIs aTStack_20 [24];

  ptVar1 = std::move<testing::internal::TestSuiteNameIs&>(param_2);
  testing::internal::TestSuiteNameIs::TestSuiteNameIs(aTStack_20,(TestSuiteNameIs *)ptVar1);
  _Iter_pred<testing::internal::TestSuiteNameIs>::_Iter_pred
            ((_Iter_pred<testing::internal::TestSuiteNameIs> *)this,aTStack_20);
  testing::internal::TestSuiteNameIs::~TestSuiteNameIs(aTStack_20);
  return this;
}
