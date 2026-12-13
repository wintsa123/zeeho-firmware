// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
// 地址：0x345f82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> > >::construct<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>&>(std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>*, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>&) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::
construct<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
           *this,pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry> *this_00;

  ppVar1 = std::forward<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
                     ((type *)param_2);
  this_00 = operator_new(0x58,param_1);
  std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>::pair(this_00,ppVar1);
  return;
}
