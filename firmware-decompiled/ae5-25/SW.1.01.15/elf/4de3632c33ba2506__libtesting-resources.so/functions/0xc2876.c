// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xc2876
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> >::end() const */

undefined4 __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::end
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this)

{
  undefined4 local_10;
  TestSuite **local_c;

  local_c = *(TestSuite ***)(this + 4);
  __gnu_cxx::
  __normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
  ::__normal_iterator((__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                       *)&local_10,&local_c);
  return local_10;
}
