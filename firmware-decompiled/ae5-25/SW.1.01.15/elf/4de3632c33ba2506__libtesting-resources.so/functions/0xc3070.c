// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xc3070
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> >::begin() */

undefined4 __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::begin
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
  ::__normal_iterator((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                       *)&local_c,(TestSuite ***)this);
  return local_c;
}
