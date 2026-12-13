// 功能：析构 ValueHolderFactory 对象。
// 名称：~ValueHolderFactory
// 地址：0xcc9c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory::~ValueHolderFactory()
    */

ValueHolderFactory * __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory::
~ValueHolderFactory(ValueHolderFactory *this)

{
  *(undefined **)this = &DAT_000eb774;
  return this;
}
