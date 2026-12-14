// 功能：将单条测试结束事件转发给所有已注册监听器。
// 名称：OnTestEnd
// 地址：0xadba8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestEventRepeater::OnTestEnd(testing::TestInfo const&) */

void __thiscall
testing::internal::TestEventRepeater::OnTestEnd(TestEventRepeater *this,TestInfo *param_1)

{
  undefined4 *puVar1;
  int local_c;

  if (this[4] != (TestEventRepeater)0x0) {
    for (local_c = std::
                   vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
                   size((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                         *)(this + 8)); local_c != 0; local_c = local_c + -1) {
      puVar1 = (undefined4 *)
               std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
               ::operator[]((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                             *)(this + 8),local_c - 1);
      (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,param_1);
    }
  }
  return;
}
