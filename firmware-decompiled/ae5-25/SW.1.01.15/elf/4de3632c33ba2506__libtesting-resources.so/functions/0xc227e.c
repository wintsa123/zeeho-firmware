// 功能：统计 vector<TestInfo*> 中满足给定谓词的测试用例信息数量。
// 名称：CountIf<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,bool(*)(testing::TestInfo_const*)>
// 地址：0xc227e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* int testing::internal::CountIf<std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*>
   >, bool (*)(testing::TestInfo const*)>(std::vector<testing::TestInfo*,
   std::allocator<testing::TestInfo*> > const&, bool (*)(testing::TestInfo const*)) */

int testing::internal::
    CountIf<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,bool(*)(testing::TestInfo_const*)>
              (vector *param_1,_func_bool_TestInfo_ptr *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_c = 0;
  local_14 = std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::begin
                       ((vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)param_1);
  while( true ) {
    local_10 = std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::end
                         ((vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)param_1);
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_14,(__normal_iterator *)&local_10);
    if (!bVar1) break;
    puVar2 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
             ::operator*((__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                          *)&local_14);
    bVar1 = (*param_2)((TestInfo *)*puVar2);
    if (bVar1) {
      local_c = local_c + 1;
    }
    __gnu_cxx::
    __normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
    ::operator++((__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>
                  *)&local_14);
  }
  return local_c;
}
