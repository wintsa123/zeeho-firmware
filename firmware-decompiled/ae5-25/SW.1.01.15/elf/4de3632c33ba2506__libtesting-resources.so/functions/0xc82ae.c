// 功能：功能未能确认；可见对 reverse_iterator、_Iter_pred 的调用。
// 名称：__find_if<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>,__gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>>
// 地址：0xc82ae
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >
   std::__find_if<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >,
   __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>
   >(std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >,
   std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > > >,
   __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>) */

undefined4
std::
__find_if<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>,__gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>>
          (undefined4 param_1,reverse_iterator *param_2,reverse_iterator *param_3,
          _Iter_pred *param_4)

{
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  arStack_34 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  arStack_30 [4];
  _Iter_pred<testing::internal::TestSuiteNameIs> a_Stack_2c [32];

  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  ::reverse_iterator(arStack_34,param_2);
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  ::reverse_iterator(arStack_30,param_3);
  __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::_Iter_pred(a_Stack_2c,param_4);
  __iterator_category<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>>
            (param_2);
  __find_if<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>,__gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>>
            (param_1,arStack_34,arStack_30,a_Stack_2c);
  __gnu_cxx::__ops::_Iter_pred<testing::internal::TestSuiteNameIs>::~_Iter_pred(a_Stack_2c);
  return param_1;
}
