// 功能：析构 TestEventListener 对象。
// 名称：~TestEventListener
// 地址：0xbb2dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestEventListener::~TestEventListener() */

TestEventListener * __thiscall
testing::TestEventListener::~TestEventListener(TestEventListener *this)

{
  ~TestEventListener(this);
  operator_delete(this);
  return this;
}
