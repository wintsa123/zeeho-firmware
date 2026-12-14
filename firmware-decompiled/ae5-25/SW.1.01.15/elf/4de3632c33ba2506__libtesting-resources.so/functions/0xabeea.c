// 功能：将 TestInfo 追加到套件列表，并同步扩充 test_indices_ 顺序数组。
// 名称：AddTestInfo
// 地址：0xabeea
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::AddTestInfo(testing::TestInfo*) */

void __thiscall testing::TestSuite::AddTestInfo(TestSuite *this,TestInfo *param_1)

{
  vector<int,std::allocator<int>> *this_00;
  TestInfo *local_20;
  TestSuite *local_1c;
  int local_14 [2];

  local_20 = param_1;
  local_1c = this;
  std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::push_back
            ((vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)(this + 0x20),
             &local_20);
  this_00 = (vector<int,std::allocator<int>> *)(local_1c + 0x2c);
  local_14[0] = std::vector<int,std::allocator<int>>::size
                          ((vector<int,std::allocator<int>> *)(local_1c + 0x2c));
  std::vector<int,std::allocator<int>>::push_back(this_00,local_14);
  return;
}
