// 功能：析构 UnitTestImpl 对象。
// 名称：~UnitTestImpl
// 地址：0xb4940
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::~UnitTestImpl() */

UnitTestImpl * __thiscall testing::internal::UnitTestImpl::~UnitTestImpl(UnitTestImpl *this)

{
  ~UnitTestImpl(this);
  operator_delete(this);
  return this;
}
