// 功能：以 vector<TestSuite*> 的 begin() 迭代器构造 reverse_iterator，实现 rend()。
// 名称：rend
// 地址：0xc2f36
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> >::rend() */

reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
* std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::rend(void)

{
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  *in_r0;
  undefined4 uVar1;
  vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *in_r1;

  uVar1 = begin(in_r1);
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
  ::reverse_iterator(in_r0,uVar1);
  return in_r0;
}
