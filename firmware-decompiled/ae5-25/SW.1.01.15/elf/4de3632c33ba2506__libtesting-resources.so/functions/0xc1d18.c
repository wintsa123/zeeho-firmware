// 功能：std：查找 if。
// 名称：find_if<__gnu_cxx::__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>,testing::internal::TestPropertyKeyIs>
// 地址：0xc1d18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestProperty*, std::vector<testing::TestProperty,
   std::allocator<testing::TestProperty> > >
   std::find_if<__gnu_cxx::__normal_iterator<testing::TestProperty*,
   std::vector<testing::TestProperty, std::allocator<testing::TestProperty> > >,
   testing::internal::TestPropertyKeyIs>(__gnu_cxx::__normal_iterator<testing::TestProperty*,
   std::vector<testing::TestProperty, std::allocator<testing::TestProperty> > >,
   __gnu_cxx::__normal_iterator<testing::TestProperty*, std::vector<testing::TestProperty,
   std::allocator<testing::TestProperty> > >, testing::internal::TestPropertyKeyIs) */

undefined4
std::
find_if<__gnu_cxx::__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>,testing::internal::TestPropertyKeyIs>
          (undefined4 param_1,undefined4 param_2,TestPropertyKeyIs *param_3)

{
  undefined4 uVar1;
  __ops a_Stack_40 [24];
  TestPropertyKeyIs aTStack_28 [28];

  testing::internal::TestPropertyKeyIs::TestPropertyKeyIs(aTStack_28,param_3);
  __gnu_cxx::__ops::__pred_iter<testing::internal::TestPropertyKeyIs>(a_Stack_40,aTStack_28);
  uVar1 = __find_if<__gnu_cxx::__normal_iterator<testing::TestProperty*,std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>>,__gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>>
                    (param_1,param_2,a_Stack_40);
  __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::~_Iter_pred
            ((_Iter_pred<testing::internal::TestPropertyKeyIs> *)a_Stack_40);
  testing::internal::TestPropertyKeyIs::~TestPropertyKeyIs(aTStack_28);
  return uVar1;
}
