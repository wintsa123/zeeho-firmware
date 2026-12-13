// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xc6f0e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> >::end() const */

undefined4 __thiscall
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::end
          (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this)

{
  undefined4 local_10;
  TestInfo **local_c;

  local_c = *(TestInfo ***)(this + 4);
  __gnu_cxx::
  __normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
  ::__normal_iterator((__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                       *)&local_10,&local_c);
  return local_10;
}
