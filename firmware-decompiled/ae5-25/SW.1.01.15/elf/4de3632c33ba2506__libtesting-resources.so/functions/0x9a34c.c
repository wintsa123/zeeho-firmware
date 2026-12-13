// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::ValueHolderFactory::~ValueHolderFactory 的调用。
// 名称：~ValueHolderFactory
// 地址：0x9a34c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory::
~ValueHolderFactory(ValueHolderFactory *this)

{
  ~ValueHolderFactory(this);
  return;
}
