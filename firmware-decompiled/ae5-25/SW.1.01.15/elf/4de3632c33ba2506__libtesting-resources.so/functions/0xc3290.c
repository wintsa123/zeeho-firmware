// 功能：功能未能确认；可见对 begin、reverse_iterator 的调用。
// 名称：rend
// 地址：0xc3290
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::Environment*, std::allocator<testing::Environment*> >::rend() */

reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
* std::vector<testing::Environment*,std::allocator<testing::Environment*>>::rend(void)

{
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
  *in_r0;
  undefined4 uVar1;
  vector<testing::Environment*,std::allocator<testing::Environment*>> *in_r1;

  uVar1 = begin(in_r1);
  reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
  ::reverse_iterator(in_r0,uVar1);
  return in_r0;
}
