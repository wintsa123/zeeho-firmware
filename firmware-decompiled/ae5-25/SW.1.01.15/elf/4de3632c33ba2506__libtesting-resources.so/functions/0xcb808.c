// 功能：构造 _Iter_pred 对象。
// 名称：_Iter_pred
// 地址：0xcb808
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::_Iter_pred(testing::internal::TestPropertyKeyIs)
    */

_Iter_pred<testing::internal::TestPropertyKeyIs> * __thiscall
__gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::_Iter_pred
          (_Iter_pred<testing::internal::TestPropertyKeyIs> *this,TestPropertyKeyIs *param_2)

{
  type *ptVar1;

  ptVar1 = std::move<testing::internal::TestPropertyKeyIs&>(param_2);
  testing::internal::TestPropertyKeyIs::TestPropertyKeyIs
            ((TestPropertyKeyIs *)this,(TestPropertyKeyIs *)ptVar1);
  return this;
}
