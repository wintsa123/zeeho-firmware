// 功能：功能未能确认；可见对 testing::internal::TestPropertyKeyIs::TestPropertyKeyIs、_Iter_pred 的调用。
// 名称：__pred_iter<testing::internal::TestPropertyKeyIs>
// 地址：0xc6902
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>
   __gnu_cxx::__ops::__pred_iter<testing::internal::TestPropertyKeyIs>(testing::internal::TestPropertyKeyIs)
    */

__ops * __thiscall
__gnu_cxx::__ops::__pred_iter<testing::internal::TestPropertyKeyIs>
          (__ops *this,TestPropertyKeyIs *param_2)

{
  type *ptVar1;
  TestPropertyKeyIs aTStack_20 [24];

  ptVar1 = std::move<testing::internal::TestPropertyKeyIs&>(param_2);
  testing::internal::TestPropertyKeyIs::TestPropertyKeyIs(aTStack_20,(TestPropertyKeyIs *)ptVar1);
  _Iter_pred<testing::internal::TestPropertyKeyIs>::_Iter_pred
            ((_Iter_pred<testing::internal::TestPropertyKeyIs> *)this,aTStack_20);
  testing::internal::TestPropertyKeyIs::~TestPropertyKeyIs(aTStack_20);
  return this;
}
