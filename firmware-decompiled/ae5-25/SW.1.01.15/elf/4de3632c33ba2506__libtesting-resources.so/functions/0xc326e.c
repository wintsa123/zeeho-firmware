// 功能：功能未能确认；可见对 end、reverse_iterator 的调用。
// 名称：rbegin
// 地址：0xc326e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::Environment*, std::allocator<testing::Environment*> >::rbegin() */

reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
* std::vector<testing::Environment*,std::allocator<testing::Environment*>>::rbegin(void)

{
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
  *in_r0;
  undefined4 uVar1;
  vector<testing::Environment*,std::allocator<testing::Environment*>> *in_r1;

  uVar1 = end(in_r1);
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
  ::reverse_iterator(in_r0,uVar1);
  return in_r0;
}
