// 功能：在 map 节点分配器复制路径上调用 __do_alloc_on_copy，按分配器传播规则拷贝 allocator<node>。
// 名称：__alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
// 地址：0x3b8ca8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string > > >&,
   std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   > const&) */

void std::
     __alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
               (allocator *param_1,allocator *param_2)

{
  __do_alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
            (param_1,param_2);
  return;
}
