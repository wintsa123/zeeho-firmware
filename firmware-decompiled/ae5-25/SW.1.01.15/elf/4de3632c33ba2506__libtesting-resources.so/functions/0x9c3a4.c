// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::~ThreadLocal 的调用。
// 名称：~ThreadLocal
// 地址：0x9c3a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::~ThreadLocal(ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
               *this)

{
  ~ThreadLocal(this);
  return;
}
