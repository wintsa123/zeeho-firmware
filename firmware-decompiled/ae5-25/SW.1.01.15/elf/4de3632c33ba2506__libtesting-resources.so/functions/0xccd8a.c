// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0xccd8a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::Environment* const*, std::vector<testing::Environment*,
   std::allocator<testing::Environment*> > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
::operator*(__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
            *this)

{
  return *(undefined4 *)this;
}
