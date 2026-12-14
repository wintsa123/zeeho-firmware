// 功能：经 GOT 槽 0xed7b8 转发到 动态符号表指定的目标，本件的实现位于 0xc81e6，实际绑定由动态链接器决定。
// 名称：(*std::for_each<__gnu_cxx::__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>,void(*)(testing::Environment*)>(__gnu_cxx::__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>,__gnu_cxx::__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>,void(*)(testing::Environment*)))
// 地址：0x97dc0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __std__for_each<__gnu_cxx::__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>,void(*)(testing::Environment*)>___gnu_cxx____normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>___gnu_cxx____normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>_void____testing__Environment____
               (Environment *param_1)

{
  __std__for_each<__gnu_cxx::__normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>,void(*)(testing::Environment*)>___gnu_cxx____normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>___gnu_cxx____normal_iterator<testing::Environment*const*,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>_void____testing__Environment____
            (param_1);
  return;
}
