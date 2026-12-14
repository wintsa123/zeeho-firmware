// 功能：统计 vector<TestSuite*> 中满足给定谓词的 TestSuite 数量。
// 名称：CountIf<std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>,bool(*)(testing::TestSuite_const*)>
// 地址：0xc0884
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* int testing::internal::CountIf<std::vector<testing::TestSuite*,
   std::allocator<testing::TestSuite*> >, bool (*)(testing::TestSuite
   const*)>(std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > const&, bool
   (*)(testing::TestSuite const*)) */

int testing::internal::
    CountIf<std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>,bool(*)(testing::TestSuite_const*)>
              (vector *param_1,_func_bool_TestSuite_ptr *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_c = 0;
  local_14 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::begin
                       ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)param_1);
  while( true ) {
    local_10 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::end
                         ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)param_1
                         );
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_14,(__normal_iterator *)&local_10);
    if (!bVar1) break;
    puVar2 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
             ::operator*((__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                          *)&local_14);
    bVar1 = (*param_2)((TestSuite *)*puVar2);
    if (bVar1) {
      local_c = local_c + 1;
    }
    __gnu_cxx::
    __normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
    ::operator++((__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                  *)&local_14);
  }
  return local_c;
}
