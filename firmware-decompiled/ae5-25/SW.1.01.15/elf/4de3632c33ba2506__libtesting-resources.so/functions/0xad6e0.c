// 功能：析构 TestEventRepeater 对象。
// 名称：~TestEventRepeater
// 地址：0xad6e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestEventRepeater::~TestEventRepeater() */

TestEventRepeater * __thiscall
testing::internal::TestEventRepeater::~TestEventRepeater(TestEventRepeater *this)

{
  *(undefined ***)this = &PTR__TestEventRepeater_000eb828;
  ForEach<std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>,void(*)(testing::TestEventListener*)>
            ((vector *)(this + 8),FUN_000b819e + 1);
  std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::~vector
            ((vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *)
             (this + 8));
  TestEventListener::~TestEventListener((TestEventListener *)this);
  return this;
}
