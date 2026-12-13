// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::_M_deleter 的调用。
// 名称：_M_deleter
// 地址：0x3013c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>>::_M_deleter
          (__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>> *this)

{
  _M_deleter(this);
  return;
}
