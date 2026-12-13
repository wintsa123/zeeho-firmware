// 功能：析构 DummyMatchResultListener 对象。
// 名称：~DummyMatchResultListener
// 地址：0xbf0bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DummyMatchResultListener::~DummyMatchResultListener() */

DummyMatchResultListener * __thiscall
testing::internal::DummyMatchResultListener::~DummyMatchResultListener
          (DummyMatchResultListener *this)

{
  ~DummyMatchResultListener(this);
  operator_delete(this);
  return this;
}
