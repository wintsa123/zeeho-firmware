// 功能：功能未能确认。
// 名称：__alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>>
// 地址：0x3be13e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > > >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::Config::Profile> > >&,
   std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile> > >
   const&) */

void std::
     __alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>>
               (allocator *param_1,allocator *param_2)

{
  __do_alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>>
            (param_1,param_2);
  return;
}
