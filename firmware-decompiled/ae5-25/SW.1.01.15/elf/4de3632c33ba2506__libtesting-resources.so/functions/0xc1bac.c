// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xc1bac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<testing::TestProperty>::~allocator() */

allocator<testing::TestProperty> * __thiscall
std::allocator<testing::TestProperty>::~allocator(allocator<testing::TestProperty> *this)

{
  __gnu_cxx::new_allocator<testing::TestProperty>::~new_allocator
            ((new_allocator<testing::TestProperty> *)this);
  return this;
}
