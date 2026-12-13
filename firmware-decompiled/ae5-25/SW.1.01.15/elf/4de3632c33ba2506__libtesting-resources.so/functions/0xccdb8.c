// 功能：构造 _Iter_pred 对象。
// 名称：_Iter_pred
// 地址：0xccdb8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::_Iter_pred(testing::internal::TestSuiteNameIs)
    */

_Iter_pred<testing::internal::TestSuiteNameIs> * __thiscall
__gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::_Iter_pred
          (_Iter_pred<testing::internal::TestSuiteNameIs> *this,TestSuiteNameIs *param_2)

{
  type *ptVar1;

  ptVar1 = std::move<testing::internal::TestSuiteNameIs&>(param_2);
  testing::internal::TestSuiteNameIs::TestSuiteNameIs
            ((TestSuiteNameIs *)this,(TestSuiteNameIs *)ptVar1);
  return this;
}
