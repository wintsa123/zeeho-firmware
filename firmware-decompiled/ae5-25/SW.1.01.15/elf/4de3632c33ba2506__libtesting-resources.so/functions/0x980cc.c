// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::ValueHolder::~ValueHolder 的调用。
// 名称：~ValueHolder
// 地址：0x980cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolder::~ValueHolder
          (ValueHolder *this)

{
  ~ValueHolder(this);
  return;
}
