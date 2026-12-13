// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x219506
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::thread::_State, std::default_delete<std::thread::_State>
   >::__uniq_ptr_impl(std::thread::_State*) */

__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>> * __thiscall
std::__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>>::__uniq_ptr_impl
          (__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>> *this,
          _State *param_1)

{
  undefined4 *puVar1;

  tuple<std::thread::_State*,std::default_delete<std::thread::_State>>::
  tuple<std::thread::_State*,std::default_delete<std::thread::_State>,true>
            ((tuple<std::thread::_State*,std::default_delete<std::thread::_State>> *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
