// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl
// 地址：0x15f3d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>>::__uniq_ptr_impl
          (__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>> *this,
          _State *param_1)

{
  __uniq_ptr_impl(this,param_1);
  return;
}
