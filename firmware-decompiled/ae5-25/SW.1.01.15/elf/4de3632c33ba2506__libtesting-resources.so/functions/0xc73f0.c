// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0xc73f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<testing::TestEventListener*>::allocator() */

allocator<testing::TestEventListener*> * __thiscall
std::allocator<testing::TestEventListener*>::allocator(allocator<testing::TestEventListener*> *this)

{
  __gnu_cxx::new_allocator<testing::TestEventListener*>::new_allocator
            ((new_allocator<testing::TestEventListener*> *)this);
  return this;
}
