// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0xc7e22
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<testing::Environment*>::~new_allocator() */

new_allocator<testing::Environment*> * __thiscall
__gnu_cxx::new_allocator<testing::Environment*>::~new_allocator
          (new_allocator<testing::Environment*> *this)

{
  return this;
}
