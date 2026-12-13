// 功能：构造 TestEventRepeater 对象。
// 名称：TestEventRepeater
// 地址：0xbdcf4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestEventRepeater::TestEventRepeater() */

TestEventRepeater * __thiscall
testing::internal::TestEventRepeater::TestEventRepeater(TestEventRepeater *this)

{
  TestEventListener::TestEventListener((TestEventListener *)this);
  *(undefined ***)this = &PTR__TestEventRepeater_000eb828;
  this[4] = (TestEventRepeater)0x1;
  std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::vector
            ((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *)
             (this + 8));
  return this;
}
