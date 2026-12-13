// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::GetTestCase 的调用。
// 名称：GetTestCase
// 地址：0x958d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::GetTestCase(UnitTestImpl *this,int param_1)

{
  GetTestCase(this,param_1);
  return;
}
