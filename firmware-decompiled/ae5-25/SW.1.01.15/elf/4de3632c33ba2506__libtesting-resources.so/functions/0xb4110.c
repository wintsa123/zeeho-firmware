// 功能：功能未能确认；可见对 internal::UnitTestImpl::environments、push_back 的调用。
// 名称：AddEnvironment
// 地址：0xb4110
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::AddEnvironment(testing::Environment*) */

Environment * __thiscall testing::UnitTest::AddEnvironment(UnitTest *this,Environment *param_1)

{
  vector<testing::Environment*,std::allocator<testing::Environment*>> *this_00;
  Environment *local_10;
  UnitTest *local_c;

  if (param_1 == (Environment *)0x0) {
    local_10 = (Environment *)0x0;
  }
  else {
    local_10 = param_1;
    local_c = this;
    this_00 = (vector<testing::Environment*,std::allocator<testing::Environment*>> *)
              internal::UnitTestImpl::environments(*(UnitTestImpl **)(this + 0x24));
    std::vector<testing::Environment*,std::allocator<testing::Environment*>>::push_back
              (this_00,&local_10);
  }
  return local_10;
}
