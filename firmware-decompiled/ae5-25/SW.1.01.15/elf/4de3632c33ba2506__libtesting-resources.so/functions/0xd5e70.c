// 功能：析构 ValueHolder 对象。
// 名称：~ValueHolder
// 地址：0xd5e70
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolder::~ValueHolder() */

ValueHolder * __thiscall
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::ValueHolder::~ValueHolder(ValueHolder *this)

{
  *(undefined ***)this = &PTR__ValueHolder_000eb728;
  std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::~vector
            ((vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *)
             (this + 4));
  ThreadLocalValueHolderBase::~ThreadLocalValueHolderBase((ThreadLocalValueHolderBase *)this);
  return this;
}
