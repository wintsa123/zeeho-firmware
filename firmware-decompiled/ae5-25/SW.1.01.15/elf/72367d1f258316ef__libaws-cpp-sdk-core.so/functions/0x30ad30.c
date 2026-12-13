// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
// 地址：0x30ad30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::
construct<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
           *this,pair *param_1,pair *param_2)

{
  construct<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
            (this,param_1,param_2);
  return;
}
