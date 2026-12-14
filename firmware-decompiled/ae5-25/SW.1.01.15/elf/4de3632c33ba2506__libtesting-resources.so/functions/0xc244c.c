// 功能：对 vector<TestInfo*> 区间执行 std::for_each，逐个调用给定回调。
// 名称：ForEach<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,void(*)(testing::TestInfo*)>
// 地址：0xc244c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::ForEach<std::vector<testing::TestInfo*,
   std::allocator<testing::TestInfo*> >, void
   (*)(testing::TestInfo*)>(std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> >
   const&, void (*)(testing::TestInfo*)) */

void testing::internal::
     ForEach<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,void(*)(testing::TestInfo*)>
               (vector *param_1,_func_void_TestInfo_ptr *param_2)

{
  TestInfo *pTVar1;

  pTVar1 = (TestInfo *)
           std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::begin
                     ((vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)param_1);
  std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::end
            ((vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)param_1);
  __std__for_each<__gnu_cxx::__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>,void(*)(testing::TestInfo*)>___gnu_cxx____normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>___gnu_cxx____normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>_void____testing__TestInfo____
            (pTVar1);
  return;
}
