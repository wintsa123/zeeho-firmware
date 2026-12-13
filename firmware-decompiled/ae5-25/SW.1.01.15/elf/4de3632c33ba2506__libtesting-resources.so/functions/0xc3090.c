// 功能：功能未能确认；可见对 __normal_iterator 的调用。
// 名称：operator+
// 地址：0xc3090
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestSuite**, std::vector<testing::TestSuite*,
   std::allocator<testing::TestSuite*> > >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
::operator+(__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
            *this,int param_1)

{
  undefined4 local_10;
  TestSuite **local_c;

  local_c = (TestSuite **)(param_1 * 4 + *(int *)this);
  __normal_iterator((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                     *)&local_10,&local_c);
  return local_10;
}
