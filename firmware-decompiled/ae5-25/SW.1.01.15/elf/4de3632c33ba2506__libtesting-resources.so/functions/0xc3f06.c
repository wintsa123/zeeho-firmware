// 功能：std::for_each 对 TestSuite* const* 迭代器区间的实现：循环比较迭代器并逐个调用回调。
// 名称：(*std::for_each<__gnu_cxx::__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>,void(*)(testing::TestSuite*)>(__gnu_cxx::__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>,__gnu_cxx::__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>,void(*)(testing::TestSuite*)))
// 地址：0xc3f06
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void (*std::for_each<__gnu_cxx::__normal_iterator<testing::TestSuite* const*,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > >, void
   (*)(testing::TestSuite*)>(__gnu_cxx::__normal_iterator<testing::TestSuite* const*,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > >,
   __gnu_cxx::__normal_iterator<testing::TestSuite* const*, std::vector<testing::TestSuite*,
   std::allocator<testing::TestSuite*> > >, void (*)(testing::TestSuite*)))(testing::TestSuite*) */

void __std__for_each<__gnu_cxx::__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>,void(*)(testing::TestSuite*)>___gnu_cxx____normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>___gnu_cxx____normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>_void____testing__TestSuite____
               (TestSuite *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  code *in_r2;
  __normal_iterator local_10 [4];
  TestSuite *local_c;

  local_c = param_1;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_c,local_10), bVar1) {
    puVar2 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
             ::operator*((__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                          *)&local_c);
    (*in_r2)(*puVar2);
    __gnu_cxx::
    __normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
    ::operator++((__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                  *)&local_c);
  }
  return;
}
