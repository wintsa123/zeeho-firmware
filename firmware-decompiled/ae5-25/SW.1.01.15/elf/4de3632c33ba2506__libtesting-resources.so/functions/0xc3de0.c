// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0xc3de0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<testing::internal::ParameterizedTestSuiteInfoBase*>::~new_allocator() */

new_allocator<testing::internal::ParameterizedTestSuiteInfoBase*> * __thiscall
__gnu_cxx::new_allocator<testing::internal::ParameterizedTestSuiteInfoBase*>::~new_allocator
          (new_allocator<testing::internal::ParameterizedTestSuiteInfoBase*> *this)

{
  return this;
}
