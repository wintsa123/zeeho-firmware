// 功能：构造 DefaultValueHolderFactory 对象。
// 名称：DefaultValueHolderFactory
// 地址：0xc8100
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> >
   >::DefaultValueHolderFactory::DefaultValueHolderFactory() */

DefaultValueHolderFactory * __thiscall
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::DefaultValueHolderFactory::DefaultValueHolderFactory(DefaultValueHolderFactory *this)

{
  ValueHolderFactory::ValueHolderFactory((ValueHolderFactory *)this);
  *(undefined ***)this = &PTR__DefaultValueHolderFactory_000eb738;
  return this;
}
