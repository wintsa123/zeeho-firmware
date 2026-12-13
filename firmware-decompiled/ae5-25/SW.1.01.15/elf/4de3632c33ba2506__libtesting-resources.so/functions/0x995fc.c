// 功能：通过过程链接表转发对 testing::internal::CountIf 的调用。
// 名称：CountIf<std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>,bool(*)(testing::TestSuite_const*)>
// 地址：0x995fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

int testing::internal::
    CountIf<std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>,bool(*)(testing::TestSuite_const*)>
              (vector *param_1,_func_bool_TestSuite_ptr *param_2)

{
  int iVar1;

  iVar1 = CountIf<std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>,bool(*)(testing::TestSuite_const*)>
                    (param_1,param_2);
  return iVar1;
}
