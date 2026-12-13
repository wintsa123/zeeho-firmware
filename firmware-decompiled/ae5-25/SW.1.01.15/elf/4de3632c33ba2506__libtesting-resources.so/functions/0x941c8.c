// 功能：通过过程链接表转发对 testing::internal::ForEach 的调用。
// 名称：ForEach<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,void(*)(testing::TestInfo*)>
// 地址：0x941c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::
     ForEach<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,void(*)(testing::TestInfo*)>
               (vector *param_1,_func_void_TestInfo_ptr *param_2)

{
  ForEach<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,void(*)(testing::TestInfo*)>
            (param_1,param_2);
  return;
}
