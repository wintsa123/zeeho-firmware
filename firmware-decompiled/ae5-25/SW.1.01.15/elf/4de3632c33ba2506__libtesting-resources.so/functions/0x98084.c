// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::_M_deleter 的调用。
// 名称：_M_deleter
// 地址：0x98084
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>>::_M_deleter
          (__uniq_ptr_impl<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>> *this)

{
  _M_deleter(this);
  return;
}
