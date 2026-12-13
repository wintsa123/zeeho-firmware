// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::RecordProperty 的调用。
// 名称：RecordProperty
// 地址：0x97880
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::UnitTestImpl::RecordProperty(UnitTestImpl *this,TestProperty *param_1)

{
  RecordProperty(this,param_1);
  return;
}
