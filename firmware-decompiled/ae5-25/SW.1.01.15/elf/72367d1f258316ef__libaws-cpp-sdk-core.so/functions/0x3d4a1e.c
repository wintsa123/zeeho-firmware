// 功能：取 __get_helper 模板中第 0 个元素（std::thread::_State*）的引用；该元组保存对象指针与删除器 std::default_delete<std::thread::_State>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,std::thread::_State*,std::default_delete<std::thread::_State>>
// 地址：0x3d4a1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::thread::_State*& std::__get_helper<0u, std::thread::_State*,
   std::default_delete<std::thread::_State> >(std::_Tuple_impl<0u, std::thread::_State*,
   std::default_delete<std::thread::_State> >&) */

_State ** std::__get_helper<0u,std::thread::_State*,std::default_delete<std::thread::_State>>
                    (_Tuple_impl *param_1)

{
  _State **pp_Var1;

  pp_Var1 = (_State **)
            _Tuple_impl<0u,std::thread::_State*,std::default_delete<std::thread::_State>>::_M_head
                      (param_1);
  return pp_Var1;
}
