// 功能：对 vector<Environment*> 区间执行 std::for_each，逐个调用给定回调。
// 名称：ForEach<std::vector<testing::Environment*,std::allocator<testing::Environment*>>,void(*)(testing::Environment*)>
// 地址：0xc2ee8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::ForEach<std::vector<testing::Environment*,
   std::allocator<testing::Environment*> >, void
   (*)(testing::Environment*)>(std::vector<testing::Environment*,
   std::allocator<testing::Environment*> > const&, void (*)(testing::Environment*)) */

void testing::internal::
     ForEach<std::vector<testing::Environment*,std::allocator<testing::Environment*>>,void(*)(testing::Environment*)>
               (vector *param_1,_func_void_Environment_ptr *param_2)

{
  Environment *pEVar1;

  pEVar1 = (Environment *)
           std::vector<testing::Environment*,std::allocator<testing::Environment*>>::begin
                     ((vector<testing::Environment*,std::allocator<testing::Environment*>> *)param_1
                     );
  std::vector<testing::Environment*,std::allocator<testing::Environment*>>::end
            ((vector<testing::Environment*,std::allocator<testing::Environment*>> *)param_1);
  __std__for_each<__gnu_cxx::__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>,void(*)(testing::Environment*)>___gnu_cxx____normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>___gnu_cxx____normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>_void____testing__Environment____
            (pEVar1);
  return;
}
