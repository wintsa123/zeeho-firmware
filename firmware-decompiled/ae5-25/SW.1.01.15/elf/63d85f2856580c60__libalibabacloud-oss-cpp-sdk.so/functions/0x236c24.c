// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::__detail::_State<char>,std::__detail::_State<char>>
// 地址：0x236c24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__detail::_State<char> >
   >::construct<std::__detail::_State<char>, std::__detail::_State<char>
   >(std::allocator<std::__detail::_State<char> >&, std::__detail::_State<char>*,
   std::__detail::_State<char>&&) */

void std::allocator_traits<std::allocator<std::__detail::_State<char>>>::
     construct<std::__detail::_State<char>,std::__detail::_State<char>>
               (allocator *param_1,_State *param_2,_State *param_3)

{
  _State *p_Var1;

  p_Var1 = forward<std::__detail::_State<char>>((type *)param_3);
  __gnu_cxx::new_allocator<std::__detail::_State<char>>::
  construct<std::__detail::_State<char>,std::__detail::_State<char>>
            ((new_allocator<std::__detail::_State<char>> *)param_1,param_2,p_Var1);
  return;
}
