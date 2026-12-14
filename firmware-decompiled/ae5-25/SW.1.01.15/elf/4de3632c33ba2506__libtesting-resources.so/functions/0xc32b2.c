// 功能：std::for_each 对 Environment* 反向迭代器区间的实现：循环比较迭代器并逐个逆序调用回调。
// 名称：(*std::for_each<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>,void(*)(testing::Environment*)>(std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>,std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>,void(*)(testing::Environment*)))
// 地址：0xc32b2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void (*std::for_each<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,
   std::vector<testing::Environment*, std::allocator<testing::Environment*> > > >, void
   (*)(testing::Environment*)>(std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,
   std::vector<testing::Environment*, std::allocator<testing::Environment*> > > >,
   std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,
   std::vector<testing::Environment*, std::allocator<testing::Environment*> > > >, void
   (*)(testing::Environment*)))(testing::Environment*) */

void __std__for_each<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>,void(*)(testing::Environment*)>_std__reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>_std__reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>_void____testing__Environment____
               (Environment *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  reverse_iterator *in_r1;
  code *in_r2;

  while (bVar1 = std::operator!=((reverse_iterator *)param_1,in_r1), bVar1) {
    puVar2 = (undefined4 *)
             std::
             reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
             ::operator*((reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
                          *)param_1);
    (*in_r2)(*puVar2);
    std::
    reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
    ::operator++((reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
                  *)param_1);
  }
  return;
}
