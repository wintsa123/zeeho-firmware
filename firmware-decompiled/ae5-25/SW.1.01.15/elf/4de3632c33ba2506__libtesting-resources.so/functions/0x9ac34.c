// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::UnitTestImpl 的调用。
// 名称：UnitTestImpl
// 地址：0x9ac34
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::UnitTestImpl(UnitTestImpl *this,UnitTest *param_1)

{
  UnitTestImpl(this,param_1);
  return;
}
