// 功能：在容器拷贝时传播或保留 allocator，返回按标准规则得到的分配器副本
// 名称：__alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>>
// 地址：0x321986
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   long long> > > >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, long
   long> > >&, std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long> >
   > const&) */

void std::
     __alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>>
               (allocator *param_1,allocator *param_2)

{
  __do_alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>>
            (param_1,param_2);
  return;
}
