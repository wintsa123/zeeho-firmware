// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::DefaultValueHolderFactory::~DefaultValueHolderFactory 的调用。
// 名称：~DefaultValueHolderFactory
// 地址：0x9bd8c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::DefaultValueHolderFactory::~DefaultValueHolderFactory(DefaultValueHolderFactory *this)

{
  ~DefaultValueHolderFactory(this);
  return;
}
