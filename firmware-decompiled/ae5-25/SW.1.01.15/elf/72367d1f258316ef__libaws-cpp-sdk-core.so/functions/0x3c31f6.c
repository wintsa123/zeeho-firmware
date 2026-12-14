// 功能：处理 map<string,string> 节点分配器在移动操作中的传播：按分配器特性移动/复制其状态并返回移动目标使用的 allocator。
// 名称：__alloc_on_move<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
// 地址：0x3c31f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_move<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string > > >&,
   std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >&) */

void std::
     __alloc_on_move<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
               (allocator *param_1,allocator *param_2)

{
  __do_alloc_on_move<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
            (param_1,param_2);
  return;
}
