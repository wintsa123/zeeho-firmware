// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xbaaf8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,
   std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*> >::vector() */

vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
* __thiscall
std::
vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
::vector(vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
         *this)

{
  _Vector_base<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
  ::_Vector_base((_Vector_base<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
                  *)this);
  return this;
}
