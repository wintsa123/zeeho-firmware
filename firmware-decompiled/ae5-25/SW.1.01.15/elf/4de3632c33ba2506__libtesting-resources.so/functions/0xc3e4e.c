// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0xc3e4e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,
   std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,
   std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*> >
   >::__normal_iterator(testing::internal::ParameterizedTestSuiteInfoBase** const&) */

__normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
::__normal_iterator(__normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
                    *this,ParameterizedTestSuiteInfoBase ***param_1)

{
  *(ParameterizedTestSuiteInfoBase ***)this = *param_1;
  return this;
}
