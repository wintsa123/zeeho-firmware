// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xc873e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::Environment*, std::allocator<testing::Environment*> >::begin() */

undefined4 __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::begin
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
  ::__normal_iterator((__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                       *)&local_c,(Environment ***)this);
  return local_c;
}
