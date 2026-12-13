// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xc33b6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> >::end() */

undefined4 __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::end
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
  ::__normal_iterator((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                       *)&local_c,(TestSuite ***)(this + 4));
  return local_c;
}
