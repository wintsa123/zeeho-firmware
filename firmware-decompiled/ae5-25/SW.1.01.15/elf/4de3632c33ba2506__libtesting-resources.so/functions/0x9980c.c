// 功能：通过过程链接表转发对 std::default_delete::operator() 的调用。
// 名称：operator()
// 地址：0x9980c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::default_delete<testing::internal::InternalRunDeathTestFlag>::operator()
          (default_delete<testing::internal::InternalRunDeathTestFlag> *this,
          InternalRunDeathTestFlag *param_1)

{
  operator()(this,param_1);
  return;
}
