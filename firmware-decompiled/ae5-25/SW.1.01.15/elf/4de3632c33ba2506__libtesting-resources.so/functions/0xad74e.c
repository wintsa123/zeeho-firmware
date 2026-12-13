// 功能：功能未能确认；可见对 push_back 的调用。
// 名称：Append
// 地址：0xad74e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestEventRepeater::Append(testing::TestEventListener*) */

void __thiscall
testing::internal::TestEventRepeater::Append(TestEventRepeater *this,TestEventListener *param_1)

{
  TestEventListener *local_10;
  TestEventRepeater *local_c;

  local_10 = param_1;
  local_c = this;
  std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::push_back
            ((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *)
             (this + 8),&local_10);
  return;
}
