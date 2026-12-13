// 功能：析构 DefaultValueHolderFactory 对象。
// 名称：~DefaultValueHolderFactory
// 地址：0xd55a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> >
   >::DefaultValueHolderFactory::~DefaultValueHolderFactory() */

DefaultValueHolderFactory * __thiscall
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::DefaultValueHolderFactory::~DefaultValueHolderFactory(DefaultValueHolderFactory *this)

{
  *(undefined ***)this = &PTR__DefaultValueHolderFactory_000eb738;
  ValueHolderFactory::~ValueHolderFactory((ValueHolderFactory *)this);
  return this;
}
