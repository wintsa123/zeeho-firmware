// 功能：功能未能确认。
// 名称：__do_alloc_on_move<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
// 地址：0x19a854
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__do_alloc_on_move<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string > > >
   >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string >
   > >&, std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&, std::integral_constant<bool, true>) */

void std::
     __do_alloc_on_move<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
               (undefined4 param_1,allocator *param_2)

{
  move<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
            (param_2);
  return;
}
