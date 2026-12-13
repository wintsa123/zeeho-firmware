// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::Failed 的调用。
// 名称：Failed
// 地址：0x95284
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::Failed(UnitTestImpl *this)

{
  Failed(this);
  return;
}
