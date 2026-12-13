// 功能：通过过程链接表转发对 testing::internal::DeathTestImpl::~DeathTestImpl 的调用。
// 名称：~DeathTestImpl
// 地址：0x96034
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::DeathTestImpl::~DeathTestImpl(DeathTestImpl *this)

{
  ~DeathTestImpl(this);
  return;
}
