// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
// 地址：0x3454a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::FileSystem::DirectoryEntry> > > >::destroy<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>
   >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> > >&, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>*) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>>
     ::destroy<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
               (allocator *param_1,pair *param_2)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  ::destroy<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
              *)param_1,param_2);
  return;
}
