// 功能：TestEventListener* 向量迭代器的 operator+(int)：返回地址加 param_1*4 的偏移迭代器。
// 名称：operator+
// 地址：0xc2746
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestEventListener**,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> >
   >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
::operator+(__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
            *this,int param_1)

{
  undefined4 local_10;
  TestEventListener **local_c;

  local_c = (TestEventListener **)(param_1 * 4 + *(int *)this);
  __normal_iterator((__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                     *)&local_10,&local_c);
  return local_10;
}
