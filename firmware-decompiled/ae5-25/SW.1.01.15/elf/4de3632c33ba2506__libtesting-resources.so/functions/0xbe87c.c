// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xbe87c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>::~allocator() */

allocator<testing::internal::ParameterizedTestSuiteInfoBase*> * __thiscall
std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>::~allocator
          (allocator<testing::internal::ParameterizedTestSuiteInfoBase*> *this)

{
  __gnu_cxx::new_allocator<testing::internal::ParameterizedTestSuiteInfoBase*>::~new_allocator
            ((new_allocator<testing::internal::ParameterizedTestSuiteInfoBase*> *)this);
  return this;
}
