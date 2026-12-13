// 功能：vector：返回只读起始迭代器。
// 名称：cbegin
// 地址：0xc7762
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> >::cbegin()
   const */

undefined4 __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::cbegin
          (vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *this)

{
  undefined4 local_10;
  TestEventListener **local_c;

  local_c = *(TestEventListener ***)this;
  __gnu_cxx::
  __normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
  ::__normal_iterator((__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                       *)&local_10,&local_c);
  return local_10;
}
