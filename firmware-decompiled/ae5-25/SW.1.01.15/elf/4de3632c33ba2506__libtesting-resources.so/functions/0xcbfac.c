// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xcbfac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> >::begin() */

undefined4 __thiscall
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::begin
          (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
  ::__normal_iterator((__normal_iterator<testing::TestInfo**,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                       *)&local_c,(TestInfo ***)this);
  return local_c;
}
