// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x239a54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> >
   >::_M_deallocate(std::__detail::_State<char>*, unsigned int) */

void __thiscall
std::_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
_M_deallocate(_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
              *this,_State *param_1,uint param_2)

{
  if (param_1 != (_State *)0x0) {
    allocator_traits<std::allocator<std::__detail::_State<char>>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
