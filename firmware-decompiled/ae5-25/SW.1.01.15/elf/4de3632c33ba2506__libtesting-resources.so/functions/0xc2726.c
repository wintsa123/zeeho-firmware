// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xc2726
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> >::begin()
    */

undefined4 __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::begin
          (vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
  ::__normal_iterator((__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                       *)&local_c,(TestEventListener ***)this);
  return local_c;
}
