// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::set_catch_exceptions 的调用。
// 名称：set_catch_exceptions
// 地址：0x9bad4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::UnitTestImpl::set_catch_exceptions(UnitTestImpl *this,bool param_1)

{
  set_catch_exceptions(this,param_1);
  return;
}
