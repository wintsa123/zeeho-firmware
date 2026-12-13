// 功能：析构 TestFactoryBase 对象。
// 名称：~TestFactoryBase
// 地址：0xba270
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestFactoryBase::~TestFactoryBase() */

TestFactoryBase * __thiscall
testing::internal::TestFactoryBase::~TestFactoryBase(TestFactoryBase *this)

{
  ~TestFactoryBase(this);
  operator_delete(this);
  return this;
}
